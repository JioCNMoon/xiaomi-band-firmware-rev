// FUN_0c8bc168 @ 0xc8bc168  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

uint FUN_0c8bc168(uint param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  float fVar3;
  undefined1 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uStack_2c;
  float fStack_28;
  undefined1 auStack_24 [8];
  
  iVar8 = *(int *)(param_1 + 0x114);
  if (iVar8 == 0) {
    return param_1;
  }
  uRam2011715c = (uint)*(byte *)(iVar8 + 0xe);
  uRam20117160 = (uint)*(byte *)(iVar8 + 0xc);
  uRam20117154 = (uint)*(byte *)(iVar8 + 0xf);
  uRam20117158 = (uint)*(byte *)(iVar8 + 0xd);
  if ((6 < uRam20117154) || (uRam20117160 == 0)) {
    uRam20117154 = 6;
  }
  uVar5 = (uint)*(ushort *)(param_2 + 0x18);
  switch(uVar5 & 0xfffffff8) {
  case 0x2208:
    uVar5 = uRam20117160;
    break;
  case 0x2210:
    uVar5 = uRam20117154;
    break;
  case 0x2218:
    uVar5 = uRam2011715c;
    break;
  case 0x2220:
    uVar5 = uRam20117158;
    break;
  default:
    goto LAB_0c8bc1d4;
  }
  auStack_24._0_4_ = 0x10000;
  fStack_28 = 0.0;
  uStack_2c = 0;
  uVar4 = FUN_0c8bda80();
  auStack_24[1] = uVar4;
  iVar8 = FUN_0c8b91b8((float)(longlong)(int)uVar5,0);
  fVar3 = (float)(longlong)(int)uVar5;
  if (iVar8 == 0) {
    auStack_24[2] = 0;
    fVar3 = fStack_28;
  }
  fStack_28 = fVar3;
  FUN_0c8bb0d0(param_2,&uStack_2c,0);
  uVar5 = norflash_calib_seq_pattern_valid_4();
  if (uVar5 == 1) {
    if (cRam20117d59 != '\x01') {
      return 0x2ccc92c0;
    }
    FUN_0ca4ef40(6,0,0x2cccca04,0x2cccc978);
    func_0x0c5974a8();
    iVar8 = func_0x0c597228();
    if (iVar8 != 0) {
      func_0x0c5974a8();
      func_0x0c597228();
      func_0x0c596820();
    }
    func_0x0c5974a8();
    iVar8 = func_0x0c596320();
    piVar1 = piRam20117cb4;
    if (iVar8 != 0) {
      func_0x0c5974a8();
      func_0x0c596320();
      func_0x0c596820();
      piVar1 = piRam20117cb4;
    }
    for (; piVar1 != (int *)0x20117cb4; piVar1 = (int *)*piVar1) {
      (*(code *)piVar1[2])();
    }
    puVar6 = (undefined4 *)FUN_0ca57fd4(0xc);
    if (puVar6 == (undefined4 *)0x0) {
      uVar5 = 0xffffffff;
    }
    else {
      *puVar6 = 0xd;
      puVar6[1] = 0;
      puVar6[2] = 0;
      puVar7 = (undefined4 *)FUN_0ca57fd4(0xc);
      cVar2 = cRam20118b18;
      if (puVar7 != (undefined4 *)0x0) {
        puVar7[1] = puRam200eb418;
        puVar7[2] = puVar6;
        *puVar7 = 0x200eb414;
        *puRam200eb418 = puVar7;
        puRam200eb418 = puVar7;
        if (cVar2 == '\0') {
          cRam20118b18 = '\x01';
          FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9);
        }
        FUN_0c27ea2c(0x20118ad4);
        return 0;
      }
      FUN_0ca57f88(puVar6);
      uVar5 = 0xfffffffe;
    }
    return uVar5;
  }
LAB_0c8bc1d4:
  return uVar5;
}


