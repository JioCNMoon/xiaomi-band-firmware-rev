// FUN_0c349198 @ 0xc349198  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c349198(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 unaff_r4;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  int *piStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  
  iVar3 = *param_1;
  piStack_30 = (int *)FUN_0c27e970(param_1,iVar3 + 0x40,0xc3490c1);
  if (piStack_30 != (int *)0x0) {
    iVar3 = FUN_0ca4ef40(3,0,0x2cbfa978,0x2cd9f944);
    return iVar3;
  }
  *(int *)(iVar3 + 0x40) = iVar3;
  piStack_30 = param_1;
  iStack_2c = iVar3 + 0x40;
  FUN_0ca4ef40(7,0,0x2cbfa98c,0x2cd9f944);
  iVar4 = *param_1;
  piVar2 = (int *)FUN_0ca57fd4(0x10);
  if (piVar2 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cbfa92c,0x140,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar2[3] = iVar3;
  piVar2[2] = 0xc349075;
  FUN_0c2799f4(iVar4 + 0x88);
  piVar2[1] = *(int *)(iVar4 + 0xcc);
  *piVar2 = iVar4 + 200;
  **(int **)(iVar4 + 0xcc) = (int)piVar2;
  *(int **)(iVar4 + 0xcc) = piVar2;
  FUN_0c279a10(iVar4 + 0x88);
  FUN_0c27ea2c(iVar4 + 0x40);
  FUN_0c278684(param_1,0);
  *(undefined1 *)(iVar3 + 0xc4) = 0;
  piStack_30 = (int *)0x2cd9f944;
  FUN_0ca4ef40(7,0,0x2cbfa99c);
  iVar3 = FUN_0ca46318(iVar3 + 0xb4);
  if (iVar3 == 0) {
    return 0;
  }
  uVar5 = FUN_0ca3dfe4(0x2cbe504c,0x284,0);
  uVar1 = (undefined4)uVar5;
  *(undefined4 *)((int)((ulonglong)uVar5 >> 0x20) * 2) = unaff_r4;
  do {
    iVar3 = FUN_0ca46250(uVar1);
    if (iVar3 != -1) {
      if (iVar3 == 0) {
        return 0;
      }
      break;
    }
    piVar2 = (int *)FUN_0ca40254();
  } while (*piVar2 == 4);
  uVar5 = FUN_0ca3dfe4(0x2cbe504c,0x290,0);
  *(undefined4 *)((int)((ulonglong)uVar5 >> 0x20) * 2) = uVar1;
  uStack_28 = uVar1;
  iVar3 = FUN_0ca450f4(&piStack_30);
  if (iVar3 != 0) {
    return -iVar3;
  }
  iVar3 = FUN_0ca45144(&piStack_30,2);
  if ((iVar3 == 0) && (iVar3 = FUN_0ca452c0((int)uVar5,&piStack_30), iVar3 == 0)) {
    iVar3 = FUN_0ca45118(&piStack_30);
    if (iVar3 == 0) {
      return 0;
    }
    FUN_0ca45308((int)uVar5);
  }
  FUN_0ca45118(&piStack_30);
  return -iVar3;
}


