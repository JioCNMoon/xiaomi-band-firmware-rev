// FUN_0ca95ce4 @ 0xca95ce4  (thumb)

int FUN_0ca95ce4(int *param_1,int param_2)

{
  int iVar1;
  ushort *puVar2;
  ushort *puVar3;
  uint uVar4;
  int iVar5;
  ushort *puVar6;
  int iVar7;
  uint uStack_24;
  
  iVar7 = param_1[0x10];
  iVar5 = *(int *)(iVar7 + 0x1ac);
  puVar6 = (ushort *)(iVar7 + 0x728);
  if ((iVar5 == 0) || (uVar4 = *(uint *)(iVar7 + 0x1b0), uVar4 == 0)) {
    iVar1 = *param_1;
    iVar5 = *(int *)(iVar1 + 0xa0);
    if ((iVar5 != 0) && (uVar4 = *(uint *)(iVar1 + 0xa4), uVar4 != 0)) goto LAB_0ca95d1e;
    if (param_2 != 6) {
      return -0x6c00;
    }
    uVar4 = 0;
    iVar5 = 0;
LAB_0ca95dc2:
    iVar1 = FUN_0ca7ac8c(iVar7 + 0x50,iVar7 + 0x306,0x422,&uStack_24,*(undefined4 *)(iVar1 + 0x20),
                         *(undefined4 *)(iVar1 + 0x24));
joined_r0x0ca95dde:
    if (iVar1 != 0) {
      return iVar1;
    }
    puVar2 = (ushort *)(iVar7 + uStack_24 + 0x306);
    *(ushort *)(iVar7 + 0x304) = (ushort)((uStack_24 & 0xff) << 8) | (ushort)(uStack_24 >> 8) & 0xff
    ;
  }
  else {
LAB_0ca95d1e:
    if (param_2 != 5) {
      if (param_2 == 7) {
        puVar2 = (ushort *)(iVar7 + 0x336);
        *(undefined2 *)(iVar7 + 0x304) = 0x3000;
        goto LAB_0ca95d60;
      }
      if (param_2 == 6) {
        iVar1 = *param_1;
        goto LAB_0ca95dc2;
      }
      if (param_2 != 8) {
        return -0x6c00;
      }
      iVar1 = FUN_0ca7b2fc(iVar7 + 200,&uStack_24,iVar7 + 0x306,0x422,
                           *(undefined4 *)(*param_1 + 0x20),*(undefined4 *)(*param_1 + 0x24));
      goto joined_r0x0ca95dde;
    }
    *(ushort *)(iVar7 + 0x304) = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
    if (0x422 < uVar4) {
      return -0x7100;
    }
    puVar2 = (ushort *)(iVar7 + 0x306 + uVar4);
    func_0x0cbbb510(iVar7 + 0x306,0,uVar4);
  }
  if ((int)puVar6 - (int)puVar2 < 2) {
    return -0x7100;
  }
LAB_0ca95d60:
  puVar3 = puVar2 + 1;
  *puVar2 = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
  if ((puVar3 <= puVar6) && (uVar4 <= (uint)((int)puVar6 - (int)puVar3))) {
    func_0x0cbbb388(puVar3,iVar5,uVar4);
    *(uint *)(param_1[0x10] + 0x728) = (int)puVar3 + (uVar4 - (param_1[0x10] + 0x304));
    return 0;
  }
  return -0x7100;
}


