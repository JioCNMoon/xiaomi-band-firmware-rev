// FUN_0c8bc058 @ 0xc8bc058  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

int FUN_0c8bc058(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  int *piVar2;
  char cVar3;
  undefined1 uVar4;
  ushort uVar5;
  int iVar6;
  float fVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  undefined4 uStack_2c;
  float fStack_28;
  undefined1 auStack_24 [8];
  
  uVar1 = *(ushort *)(param_2 + 0x18);
  uRam20117148 = *(ushort *)(param_4 + 4);
  uRam2011714a = *(ushort *)(param_4 + 6);
  iVar6 = 0x2011714a;
  switch(uVar1 & 0xfff8) {
  case 0x2708:
    fVar7 = (float)uRam2011714a;
    break;
  case 10000:
    fVar7 = (float)uRam20117148;
    break;
  case 0x2718:
    uVar5 = uRam2011714a;
    goto code_r0x0c8bc0aa;
  case 0x2720:
    uVar5 = uRam20117148;
code_r0x0c8bc0aa:
    uVar10 = FUN_0ca9d338(uVar5);
    FUN_0ca9d40c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0xdd2f1aa0,0x3fc10624);
    fVar7 = (float)FUN_0ca9d9fc();
    break;
  default:
    goto LAB_0c8bc09e;
  }
  auStack_24._0_4_ = 0x10000;
  fStack_28 = 0.0;
  uStack_2c = 0;
  uVar4 = FUN_0c8bda80(uVar1);
  auStack_24[1] = uVar4;
  iVar6 = FUN_0c8b91b8(fVar7,0);
  if (iVar6 == 0) {
    auStack_24[2] = 0;
    fVar7 = fStack_28;
  }
  fStack_28 = fVar7;
  FUN_0c8bb0d0(param_2,&uStack_2c,0);
  iVar6 = norflash_calib_seq_pattern_valid_4();
  if (iVar6 == 1) {
    if (cRam20117d59 != '\x01') {
      return 0x2ccc92c0;
    }
    FUN_0ca4ef40(6,0,0x2cccca04,0x2cccc978);
    func_0x0c5974a8();
    iVar6 = func_0x0c597228();
    if (iVar6 != 0) {
      func_0x0c5974a8();
      func_0x0c597228();
      func_0x0c596820();
    }
    func_0x0c5974a8();
    iVar6 = func_0x0c596320();
    piVar2 = piRam20117cb4;
    if (iVar6 != 0) {
      func_0x0c5974a8();
      func_0x0c596320();
      func_0x0c596820();
      piVar2 = piRam20117cb4;
    }
    for (; piVar2 != (int *)0x20117cb4; piVar2 = (int *)*piVar2) {
      (*(code *)piVar2[2])();
    }
    puVar8 = (undefined4 *)FUN_0ca57fd4(0xc);
    if (puVar8 == (undefined4 *)0x0) {
      iVar6 = -1;
    }
    else {
      *puVar8 = 0xd;
      puVar8[1] = 0;
      puVar8[2] = 0;
      puVar9 = (undefined4 *)FUN_0ca57fd4(0xc);
      cVar3 = cRam20118b18;
      if (puVar9 != (undefined4 *)0x0) {
        puVar9[1] = puRam200eb418;
        puVar9[2] = puVar8;
        *puVar9 = 0x200eb414;
        *puRam200eb418 = puVar9;
        puRam200eb418 = puVar9;
        if (cVar3 == '\0') {
          cRam20118b18 = '\x01';
          FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9);
        }
        FUN_0c27ea2c(0x20118ad4);
        return 0;
      }
      FUN_0ca57f88(puVar8);
      iVar6 = -2;
    }
    return iVar6;
  }
LAB_0c8bc09e:
  return iVar6;
}


