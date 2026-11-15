// remove_objs @ 0xc3c3fe8  (thumb)

void remove_objs(undefined4 param_1,int param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  undefined4 uVar7;
  short sStack_40;
  short sStack_3e;
  short sStack_3c;
  short sStack_3a;
  undefined1 auStack_38 [8];
  undefined2 uStack_30;
  short sStack_2e;
  undefined4 uStack_2c;
  undefined1 uStack_23;
  byte bStack_1c;
  
  iVar6 = *(int *)(param_2 + 4);
  if ((int)((uint)*(byte *)(iVar6 + 100) << 0x1f) < 0) {
    bVar5 = *(byte *)(param_2 + 8) & 0x7f;
    if (((int)((uint)*(byte *)(iVar6 + 100) << 0x1e) < 0) && (bVar5 == 0x16)) {
      if ((((*(uint *)(iVar6 + 0x24) & 0x1ffc00) != 0) &&
          ((*(ushort *)(iVar6 + 0x26) & 0xffe0) != 0)) && (*(int *)(iVar6 + 0x30) != 0)) {
        sVar1 = *(short *)(iVar6 + 0x18);
        sVar2 = *(short *)(iVar6 + 0x14);
        iVar3 = func_0x0c1ba668(iVar6,0);
        sStack_2e = (short)((uint)(((short)((sVar1 + 1) - sVar2) + iVar3) * 0x100) /
                           ((uint)(*(int *)(iVar6 + 0x24) << 0xb) >> 0x15));
        if (sStack_2e != 0) {
          func_0x0c1c3df4(&uStack_30);
          func_0x0c1bab84(iVar6,0,&uStack_30);
          bStack_1c = bStack_1c | 1;
          uStack_30 = 0;
          uStack_2c = 0;
          uStack_23 = func_0x0c1ba758(iVar6);
          iVar3 = func_0x0c1c12d0(param_2);
          func_0x0c1ba580(auStack_38,iVar6 + 0x14);
          iVar4 = func_0x0c1d7a44(auStack_38,*(undefined4 *)(iVar3 + 0xc),auStack_38);
          if (iVar4 != 0) {
            func_0x0c1ba580(&sStack_40,iVar6 + 0x14);
            sStack_3c = sStack_40 + -1 + (ushort)((uint)(*(int *)(iVar6 + 0x24) << 0xb) >> 0x15);
            uVar7 = *(undefined4 *)(iVar3 + 0xc);
            sStack_3a = sStack_3e + -1 + (*(ushort *)(iVar6 + 0x26) >> 5);
            *(undefined1 **)(iVar3 + 0xc) = auStack_38;
            func_0x0c1c6378(iVar3,&uStack_30,&sStack_40,iVar6 + 0x24);
            *(undefined4 *)(iVar3 + 0xc) = uVar7;
          }
        }
      }
    }
    else {
      iVar3 = func_0x0c1c098c(0x2c69c324,param_2);
      if (iVar3 == 1) {
        if (bVar5 == 1) {
          bVar5 = *(byte *)(iVar6 + 100);
          *(byte *)(iVar6 + 100) = bVar5 | 4;
          if ((bVar5 & 8) == 0) {
            uVar7 = 4;
          }
          else {
            uVar7 = 5;
          }
          iVar3 = FUN_0c3bb6f4(iVar6,uVar7);
          *(byte *)(iVar6 + 100) = *(byte *)(iVar6 + 100) & 0xfb;
          if (iVar3 != 0) {
            *(undefined4 *)(iVar6 + 0x30) = *(undefined4 *)(iVar3 + 8);
            func_0x0c1ba740(iVar6 + 0x24,iVar3,0xc);
            func_0x0c1d8498(iVar3);
          }
          bVar5 = *(byte *)(iVar6 + 100) | 2;
        }
        else {
          if ((bVar5 != 8) && (bVar5 != 3)) {
            if ((*(byte *)(iVar6 + 100) & 6) != 2) {
              return;
            }
            if (bVar5 == 0x17) {
              func_0x0c1ba580(iVar6 + 0x34,iVar6 + 0x14);
              func_0x0c066740(iVar6 + 0x14,8);
              return;
            }
            if (bVar5 != 0x18) {
              return;
            }
            func_0x0c1ba580(iVar6 + 0x14,iVar6 + 0x34);
            return;
          }
          lv_keyboard(iVar6);
          bVar5 = *(byte *)(iVar6 + 100) & 0xfd;
        }
        *(byte *)(iVar6 + 100) = bVar5;
      }
    }
  }
  else {
    func_0x0c1c098c(0x2c69c324);
  }
  return;
}


