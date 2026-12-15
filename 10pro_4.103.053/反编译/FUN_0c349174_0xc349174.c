// FUN_0c349174 @ 0xc349174  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c349174(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 unaff_r4;
  int iVar5;
  undefined8 uVar6;
  int *piStack_38;
  int iStack_34;
  undefined4 uStack_30;
  
  iVar2 = *param_1;
  if (iVar2 != 0) {
    if (*(code **)(iVar2 + 0x40) == (code *)0x0) {
      return iVar2;
    }
                    /* WARNING: Could not recover jumptable at 0x0c34917e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar2 = (**(code **)(iVar2 + 0x40))(iVar2,*(undefined4 *)(iVar2 + 0x48));
    return iVar2;
  }
  piVar3 = (int *)FUN_0ca3dfe4(0x2cbfa92c,0x15b,0);
  iVar2 = *piVar3;
  piStack_38 = (int *)FUN_0c27e970(piVar3,iVar2 + 0x40,0xc3490c1);
  if (piStack_38 != (int *)0x0) {
    iVar2 = FUN_0ca4ef40(3,0,0x2cbfa978,0x2cd9f944);
    return iVar2;
  }
  *(int *)(iVar2 + 0x40) = iVar2;
  piStack_38 = piVar3;
  iStack_34 = iVar2 + 0x40;
  FUN_0ca4ef40(7,0,0x2cbfa98c,0x2cd9f944);
  iVar5 = *piVar3;
  piVar4 = (int *)FUN_0ca57fd4(0x10);
  if (piVar4 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cbfa92c,0x140,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar4[3] = iVar2;
  piVar4[2] = 0xc349075;
  FUN_0c2799f4(iVar5 + 0x88);
  piVar4[1] = *(int *)(iVar5 + 0xcc);
  *piVar4 = iVar5 + 200;
  **(int **)(iVar5 + 0xcc) = (int)piVar4;
  *(int **)(iVar5 + 0xcc) = piVar4;
  FUN_0c279a10(iVar5 + 0x88);
  FUN_0c27ea2c(iVar5 + 0x40);
  FUN_0c278684(piVar3,0);
  *(undefined1 *)(iVar2 + 0xc4) = 0;
  piStack_38 = (int *)0x2cd9f944;
  FUN_0ca4ef40(7,0,0x2cbfa99c);
  iVar2 = FUN_0ca46318(iVar2 + 0xb4);
  if (iVar2 == 0) {
    return 0;
  }
  uVar6 = FUN_0ca3dfe4(0x2cbe504c,0x284,0);
  uVar1 = (undefined4)uVar6;
  *(undefined4 *)((int)((ulonglong)uVar6 >> 0x20) * 2) = unaff_r4;
  do {
    iVar2 = FUN_0ca46250(uVar1);
    if (iVar2 != -1) {
      if (iVar2 == 0) {
        return 0;
      }
      break;
    }
    piVar3 = (int *)FUN_0ca40254();
  } while (*piVar3 == 4);
  uVar6 = FUN_0ca3dfe4(0x2cbe504c,0x290,0);
  *(undefined4 *)((int)((ulonglong)uVar6 >> 0x20) * 2) = uVar1;
  uStack_30 = uVar1;
  iVar2 = FUN_0ca450f4(&piStack_38);
  if (iVar2 != 0) {
    return -iVar2;
  }
  iVar2 = FUN_0ca45144(&piStack_38,2);
  if ((iVar2 == 0) && (iVar2 = FUN_0ca452c0((int)uVar6,&piStack_38), iVar2 == 0)) {
    iVar2 = FUN_0ca45118(&piStack_38);
    if (iVar2 == 0) {
      return 0;
    }
    FUN_0ca45308((int)uVar6);
  }
  FUN_0ca45118(&piStack_38);
  return -iVar2;
}


