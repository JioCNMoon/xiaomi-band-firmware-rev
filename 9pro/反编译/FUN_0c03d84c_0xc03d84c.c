//  @ 0xc03d84c  (thumb)

uint FUN_0c03d84c(uint *param_1,int param_2,uint *param_3)

{
  bool bVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  
  puVar7 = puRam200b11d0;
  uVar8 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar8 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  uVar9 = *param_1;
  uVar2 = FUN_0c03c494(puRam200b11d0,param_2,param_3,0x80);
  if ((uVar9 & uVar2) == 0) {
    if (param_3 == (uint *)0x0) {
      puVar7[0x15] = *param_1;
      if ((int)puVar7[3] < 1) {
        uVar6 = 0x18c;
      }
      else {
        iVar4 = FUN_0c03b75c(puVar7,1);
        *(undefined1 *)(puVar7 + 7) = 6;
        *puVar7 = 0;
        puVar3 = puRam200b2848;
        puVar7[1] = puRam200b284c;
        if (puVar3 == (undefined4 *)0x0) {
          puRam200b2848 = puVar7;
        }
        else {
          *puRam200b284c = puVar7;
        }
        puRam200b284c = puVar7;
        if (iVar4 != 0) {
          func_0x0c06ec7c(puRam200b11d0,puVar7);
        }
LAB_0c03d96c:
        uVar2 = (uint)*(byte *)(puVar7 + 0x1a);
        puVar7[0x15] = 0;
        if (uVar2 < 0x20) {
          if ((int)((*param_1 >> uVar2) << 0x1f) < 0) {
            if (param_2 != 0) {
              func_0x0c4349f0(param_2,puVar7 + 0x1a,0x14);
            }
            uVar2 = (uint)*(byte *)(puVar7 + 0x1a);
          }
          else {
            uVar2 = 0xfffffffc;
          }
          goto LAB_0c03d8ba;
        }
        if (uVar2 == 0xff) {
          uVar2 = 0xfffffff5;
          goto LAB_0c03d8ba;
        }
        uVar6 = 0x1d8;
      }
    }
    else {
      uVar2 = (uint)((ulonglong)*param_3 * 1000000000);
      uVar5 = param_3[2];
      uVar9 = param_3[1] * 1000000000 + (int)((ulonglong)*param_3 * 1000000000 >> 0x20) +
              ((int)uVar5 >> 0x1f) + (uint)(0xfffe7960 < uVar5) + (uint)CARRY4(uVar2,uVar5 + 99999);
      uVar10 = func_0x0c486a24(uVar2 + uVar5 + 99999,uVar9,100000,0);
      iVar4 = (int)uVar10;
      if (uVar9 < 100000) {
        if (iVar4 < 1) {
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority(uVar8 & 0xff);
          }
          return 0xfffffff5;
        }
        puVar7[0x15] = *param_1;
        FUN_0c03d3ec(puVar7 + 10,(int)((ulonglong)uVar10 >> 0x20),iVar4,iVar4 >> 0x1f,&UNK_0c0bb691,
                     puVar7);
        if (0 < (int)puVar7[3]) {
          iVar4 = FUN_0c03b75c(puVar7,1);
          *(undefined1 *)(puVar7 + 7) = 6;
          *puVar7 = 0;
          puVar3 = puRam200b2848;
          puVar7[1] = puRam200b284c;
          if (puVar3 == (undefined4 *)0x0) {
            puRam200b2848 = puVar7;
          }
          else {
            *puRam200b284c = puVar7;
          }
          puRam200b284c = puVar7;
          if (iVar4 != 0) {
            func_0x0c06ec7c(puRam200b11d0,puVar7);
          }
          FUN_0c03c938(puVar7 + 10);
          goto LAB_0c03d96c;
        }
        uVar6 = 0x162;
      }
      else {
        uVar6 = 0x147;
      }
    }
LAB_0c03d89c:
    puVar3 = (undefined4 *)func_0x0c064b8a(0x2c5d9145,uVar6,0);
  }
  else {
    uVar5 = 1;
    do {
      if ((int)(((uVar9 & uVar2) >> (uVar5 & 0xff)) << 0x1f) < 0) goto LAB_0c03d88c;
      uVar5 = uVar5 + 1;
    } while (uVar5 != 0x20);
    uVar5 = 0xffffffff;
LAB_0c03d88c:
    puVar3 = (undefined4 *)func_0x0c47de54(puVar7[2],uVar5);
    puVar7 = puVar3;
    if (puVar3 == (undefined4 *)0x0) {
      uVar6 = 0x111;
      goto LAB_0c03d89c;
    }
  }
  if (param_2 != 0) {
    func_0x0c4349f0(param_2,puVar3 + 1,0x14);
  }
  uVar2 = (uint)*(byte *)(puVar7 + 1);
  FUN_0c03abe0(puVar7);
LAB_0c03d8ba:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar8 & 0xff);
  }
  return uVar2;
}


