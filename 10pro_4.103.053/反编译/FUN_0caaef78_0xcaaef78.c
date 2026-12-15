// FUN_0caaef78 @ 0xcaaef78  (thumb)

undefined4 FUN_0caaef78(int param_1,undefined4 param_2,int param_3,int param_4,undefined1 *param_5)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  iVar3 = FUN_0caaadbc();
  bVar1 = *(byte *)(iVar3 + 0x40);
  if ((bVar1 & 1) == 0) {
    return 1;
  }
  if ((bVar1 & 2) == 0) {
    uVar7 = bVar1 & 8;
    if ((bVar1 & 8) == 0) {
      FUN_0c1e80b8(*(undefined4 *)(iVar3 + 0x4c));
      *(byte *)(iVar3 + 0x40) = *(byte *)(iVar3 + 0x40) | 2;
      FUN_0c1e80ec(*(undefined4 *)(iVar3 + 0x4c));
      puVar2 = (undefined4 *)(iVar3 + 0x24);
      if ((int)((uint)*(ushort *)(param_1 + 0x10) << 0x17) < 0) {
        piVar8 = (int *)(iVar3 + 0x44);
        iVar9 = iVar3;
        puVar2 = (undefined4 *)(iVar3 + 0x20);
      }
      else {
        iVar9 = iVar3 + 0x10;
        piVar8 = (int *)(iVar3 + 0x48);
      }
      uStack_2c = *puVar2;
      uStack_28 = uVar7;
      uStack_24 = uVar7;
      if (param_4 == 0) {
        uVar5 = FUN_0c1e7bec(iVar9,&uStack_2c,0xc,0,0,param_2,param_3,param_5,param_5 + param_3,4);
      }
      else {
        iVar6 = *piVar8;
        uVar7 = iVar6 + 1U & 0xffff;
        if ((iVar6 << 0x10 < 0) && (-1 < (int)(uVar7 << 0x10))) {
          *piVar8 = iVar6 + 0x10000;
        }
        *(short *)piVar8 = (short)(iVar6 + 1U);
        uVar4 = FUN_0caaf2b4(0x2ccef414);
        if (4 < uVar4) {
          FUN_0c1e805c(0x2cd07394,0x2ce466c8,uVar7,*piVar8);
        }
        uStack_24 = CONCAT13(*(undefined1 *)((int)piVar8 + 3),
                             CONCAT12((char)*(undefined2 *)((int)piVar8 + 2),
                                      CONCAT11((char)((uint)*piVar8 >> 8),(char)*piVar8)));
        *param_5 = (char)*piVar8;
        param_5[1] = (char)((uint)*piVar8 >> 8);
        uVar7 = FUN_0caaf2b4(0x2ccef414);
        if (4 < uVar7) {
          FUN_0c1e805c(0x2cd073c4,0x2ce466c8,*param_5,param_5[1]);
        }
        uVar5 = FUN_0c1e7bec(iVar9,&uStack_2c,0xc,0,0,param_2,param_3,param_5 + 2,
                             param_5 + param_3 + 2,4);
      }
      *(byte *)(iVar3 + 0x40) = *(byte *)(iVar3 + 0x40) & 0xfd;
      return uVar5;
    }
    return 3;
  }
  return 2;
}


