// FUN_0c782eb4 @ 0xc782eb4  (thumb)

undefined4 FUN_0c782eb4(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  undefined4 uStack_2c;
  
  iVar8 = 0;
  piVar6 = param_1 + 0x90;
  uStack_2c = 0;
  do {
    iVar1 = (**(code **)(*param_1 + 0x28))(10,iVar8,0);
    if (0x2711 < iVar1 - 1U) {
      iVar1 = 1;
    }
    iVar2 = FUN_0c782590(iVar1);
    if (iVar2 == 0) {
      iVar3 = FUN_0c782b2c(1);
      uVar7 = 1;
      iVar2 = 0x2ccef414;
    }
    else {
      uVar7 = (uint)*(byte *)(iVar2 + 0xc);
      iVar3 = FUN_0c782b2c(uVar7);
      iVar2 = *(int *)(iVar2 + 4);
    }
    iVar4 = FUN_0c782710(iVar1);
    if ((piVar6[-4] == iVar1) && (piVar6[-1] == iVar2)) {
      if (iVar4 == 0) {
        piVar6[-3] = uVar7;
        piVar6[-2] = iVar3;
      }
      else {
        iVar5 = func_0x0c597140(piVar6);
        piVar6[-4] = iVar1;
        piVar6[-3] = uVar7;
        piVar6[-2] = iVar3;
        piVar6[-1] = iVar2;
        if (iVar5 != 0) goto LAB_0c782f1a;
LAB_0c782f1e:
        FUN_0ca4ecfc(piVar6,iVar4,0x80);
      }
    }
    else {
      piVar6[-4] = iVar1;
      piVar6[-3] = uVar7;
      piVar6[-2] = iVar3;
      piVar6[-1] = iVar2;
      if (iVar4 != 0) {
LAB_0c782f1a:
        uStack_2c = 1;
        goto LAB_0c782f1e;
      }
      uStack_2c = 1;
    }
    iVar8 = iVar8 + 1;
    piVar6 = piVar6 + 0x46;
    if (iVar8 == 3) {
      return uStack_2c;
    }
  } while( true );
}


