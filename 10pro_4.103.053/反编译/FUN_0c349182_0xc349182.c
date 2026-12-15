// FUN_0c349182 @ 0xc349182  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c349182(undefined4 param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 unaff_r4;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  int *piStack_38;
  int iStack_34;
  undefined4 uStack_30;
  
  piVar2 = (int *)FUN_0ca3dfe4(0x2cbfa92c,0x15b,param_1);
  iVar4 = *piVar2;
  piStack_38 = (int *)FUN_0c27e970(piVar2,iVar4 + 0x40,0xc3490c1);
  if (piStack_38 != (int *)0x0) {
    iVar4 = FUN_0ca4ef40(3,0,0x2cbfa978,0x2cd9f944);
    return iVar4;
  }
  *(int *)(iVar4 + 0x40) = iVar4;
  piStack_38 = piVar2;
  iStack_34 = iVar4 + 0x40;
  FUN_0ca4ef40(7,0,0x2cbfa98c,0x2cd9f944);
  iVar5 = *piVar2;
  piVar3 = (int *)FUN_0ca57fd4(0x10);
  if (piVar3 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cbfa92c,0x140,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar3[3] = iVar4;
  piVar3[2] = 0xc349075;
  FUN_0c2799f4(iVar5 + 0x88);
  piVar3[1] = *(int *)(iVar5 + 0xcc);
  *piVar3 = iVar5 + 200;
  **(int **)(iVar5 + 0xcc) = (int)piVar3;
  *(int **)(iVar5 + 0xcc) = piVar3;
  FUN_0c279a10(iVar5 + 0x88);
  FUN_0c27ea2c(iVar5 + 0x40);
  FUN_0c278684(piVar2,0);
  *(undefined1 *)(iVar4 + 0xc4) = 0;
  piStack_38 = (int *)0x2cd9f944;
  FUN_0ca4ef40(7,0,0x2cbfa99c);
  iVar4 = FUN_0ca46318(iVar4 + 0xb4);
  if (iVar4 == 0) {
    return 0;
  }
  uVar6 = FUN_0ca3dfe4(0x2cbe504c,0x284,0);
  uVar1 = (undefined4)uVar6;
  *(undefined4 *)((int)((ulonglong)uVar6 >> 0x20) * 2) = unaff_r4;
  do {
    iVar4 = FUN_0ca46250(uVar1);
    if (iVar4 != -1) {
      if (iVar4 == 0) {
        return 0;
      }
      break;
    }
    piVar2 = (int *)FUN_0ca40254();
  } while (*piVar2 == 4);
  uVar6 = FUN_0ca3dfe4(0x2cbe504c,0x290,0);
  *(undefined4 *)((int)((ulonglong)uVar6 >> 0x20) * 2) = uVar1;
  uStack_30 = uVar1;
  iVar4 = FUN_0ca450f4(&piStack_38);
  if (iVar4 != 0) {
    return -iVar4;
  }
  iVar4 = FUN_0ca45144(&piStack_38,2);
  if ((iVar4 == 0) && (iVar4 = FUN_0ca452c0((int)uVar6,&piStack_38), iVar4 == 0)) {
    iVar4 = FUN_0ca45118(&piStack_38);
    if (iVar4 == 0) {
      return 0;
    }
    FUN_0ca45308((int)uVar6);
  }
  FUN_0ca45118(&piStack_38);
  return -iVar4;
}


