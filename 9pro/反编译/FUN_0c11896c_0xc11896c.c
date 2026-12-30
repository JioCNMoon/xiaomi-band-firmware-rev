// FUN_0c11896c @ 0xc11896c  (thumb)

void FUN_0c11896c(int param_1)

{
  byte bVar1;
  ushort uVar2;
  undefined2 *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  
  if ((param_1 != 0) && ((sRam200bc894 != 0 || (bRam200bc917 == 0)))) {
    unsubscribe_home_list(0x200bc88c,param_1);
    param_1 = 0;
  }
  uVar2 = uRam200bc748;
  if (bRam200bc917 != 0) {
    if ((param_1 != 0) || (param_1 = FUN_0c10e6cc(0x200bc88c), param_1 != 0)) {
      iVar7 = *(ushort *)(param_1 + 4) + 8 + param_1;
      func_0x0c4349f0(0x200bc87c,iVar7,2);
      cRam200bc884 = *(char *)(iVar7 + 2);
      if (iRam200bc880 != 0) {
        FUN_0c10e620();
        iRam200bc880 = 0;
      }
      if (cRam200bc884 != '\0') {
        iRam200bc880 = FUN_0c10e820();
        func_0x0c4349f0(iRam200bc880,iVar7 + 3,cRam200bc884);
      }
      if (*(short *)(param_1 + 6) == 1) {
        uRam200bc888 = *(undefined4 *)(param_1 + 8);
      }
      else if (*(short *)(param_1 + 6) == 2) {
        uRam200bc888 = *(undefined4 *)(param_1 + 8);
        uRam200bc804 = 1;
        uRam200bc960 = uRam200bc87c & 0x3f0f;
      }
      bRam200bc917 = bRam200bc917 - 1;
      (**(code **)(iRam200bc91c + 0x18))
                (*(undefined2 *)(param_1 + 2),*(ushort *)(param_1 + 4) + 8 + param_1);
      FUN_0c10e620(param_1);
      get_widget_v3_group_list(0x200bc8dc,0,uRam200bc914);
    }
    uVar2 = uRam200bc748;
    if ((bRam200bc917 == 1) && ((int)((uint)uRam200bc748 << 0x1b) < 0)) {
      if ((uRam200bc748 & 0x40) == 0) {
        uVar2 = uRam200bc748 & 0xffef;
        if ((int)((uint)uRam200bc748 << 0x18) < 0) {
          uVar2 = uRam200bc748 & 0xff6f | 0x20;
          bRam200bc917 = (byte)uRam200bc748 & 0x40;
        }
      }
      else {
        uRam200bc748 = uRam200bc748 & 0xffef;
        iVar7 = (**(code **)(iRam200bc91c + 0x20))();
        pbVar5 = pbRam200bc820;
        if (iVar7 == 0) {
          uRam200bc748 = uRam200bc748 & 0xffbf;
          bVar1 = *pbRam200bc820;
          iVar7 = (uint)bVar1 * 2;
          puVar3 = (undefined2 *)FUN_0c10e820(iVar7 + 0xd);
          if (puVar3 != (undefined2 *)0x0) {
            *puVar3 = 0x4000;
            *(undefined1 *)((int)puVar3 + 9) = 0x21;
            *(undefined1 *)(puVar3 + 5) = 3;
            puVar3[2] = 1;
            puVar3[3] = 0;
            *(byte *)(puVar3 + 6) = bVar1;
            pbVar6 = pbVar5 + iVar7;
            pbVar4 = (byte *)((int)puVar3 + 0xd);
            while (pbVar6 != pbVar5) {
              *pbVar4 = pbVar5[1];
              pbVar5 = pbVar5 + 2;
              pbVar4[1] = *pbVar5;
              pbVar4 = pbVar4 + 2;
            }
            pbVar5 = (byte *)((int)puVar3 + 0xd) + (iVar7 - (int)(puVar3 + 6));
            *(char *)((int)puVar3 + 0xb) = (char)pbVar5;
            puVar3[1] = ((ushort)pbVar5 & 0xff) + 3;
            FUN_0c118098();
          }
          if (pbRam200bc824 != (byte *)0x0) {
            FUN_0c10e620();
          }
          pbRam200bc824 = pbRam200bc820;
          pbRam200bc820 = (byte *)0x0;
          uVar2 = uRam200bc748;
        }
        else {
          bRam200bc917 = 0;
          uVar2 = uRam200bc748 | 0x20;
        }
      }
    }
  }
  uRam200bc748 = uVar2;
  return;
}


