// FUN_0c2c8950 @ 0xc2c8950  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined1 * FUN_0c2c8950(int param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined1 *puVar8;
  undefined1 auStack_f0 [204];
  
  iVar3 = iRam200d31b8;
  if (iRam200d31b8 == 0x2cd97b4c) {
    iVar3 = iRam200d31b0;
  }
  if (iRam20101830 != iVar3) {
    piVar7 = &iRam200d31b0;
    uRam20101768 = 0;
    iRam20101830 = iVar3;
    if (iRam200d31b0 == 0) {
      uRam20101764 = (undefined1 *)0x0;
    }
    else {
      puVar8 = &uRam20101768;
      iVar3 = iRam200d31b0;
      do {
        iVar1 = iRam20101830;
        iVar2 = (**(code **)(iVar3 + 0x18))(auStack_f0,200);
        if (iVar2 != 0) {
          uVar6 = 0x2cc760fc;
          if (puVar8 == &uRam20101768) {
            uVar6 = 0x2ccef414;
          }
          if (iVar1 == iVar3) {
            uVar4 = 0x2ccef414;
            uVar5 = uVar4;
          }
          else {
            uVar5 = 0x2cbe1378;
            uVar4 = 0x2cd192ec;
          }
          iVar3 = FUN_0c2b0b2c(puVar8,(int)&iRam20101830 - (int)puVar8,0x2cbef078,uVar6,uVar5,
                               auStack_f0,uVar4);
          puVar8 = puVar8 + iVar3;
        }
        piVar7 = piVar7 + 1;
        iVar3 = *piVar7;
      } while (iVar3 != 0);
      uRam20101764 = puVar8 + -0x20101768;
    }
  }
  if (param_2 != (undefined1 *)0x0) {
    if (param_2 <= uRam20101764) {
      param_2 = param_2 + -1;
      FUN_0ca4ee20(param_1,&uRam20101768,param_2);
      param_2[param_1] = 0;
      return param_2;
    }
    func_0x0c596378(param_1,&uRam20101768);
    return uRam20101764;
  }
  return (undefined1 *)0x0;
}


