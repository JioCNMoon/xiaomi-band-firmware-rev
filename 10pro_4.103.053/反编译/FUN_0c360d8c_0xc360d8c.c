// FUN_0c360d8c @ 0xc360d8c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c360d8c(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 unaff_r4;
  int *piVar6;
  int unaff_r5;
  int iVar7;
  undefined4 unaff_r7;
  int iVar8;
  undefined4 in_lr;
  
  iVar8 = *(int *)(param_1 * 8 + 0x20102c80);
  if (iVar8 == 0) {
    FUN_0ca3dfe4(0x2cbff180,0x6a,0);
LAB_0c360e4c:
    FUN_0ca3dfe4(0x2cbff180,0x73,unaff_r5);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar3 = FUN_0c367338(7);
  if (iVar3 != 0) {
    iVar3 = FUN_0ca4ef40(7,0,0x2cbff230,0x2cda11c8,*(undefined4 *)(iVar8 + 4),param_2);
  }
  unaff_r5 = param_2;
  if (param_2 == 0) goto LAB_0c360e4c;
  uVar5 = param_1 * 8 + 0x20102c80;
  piVar6 = (int *)0x20102c80;
  *(undefined1 *)(param_1 * 8 + 0x20102c84) = 0;
  bVar1 = *(byte *)(iVar8 + 9);
LAB_0c360dd4:
  do {
    iVar7 = *piVar6;
    if (iVar7 != 0) {
      if (*(code **)(iVar7 + 0x30) == (code *)0x0) {
        uVar5 = (uint)*(byte *)(iVar7 + 9);
        if ((uVar5 == bVar1) && (uVar5 = (uint)*(byte *)(piVar6 + 1), uVar5 != 0)) {
          return iVar3;
        }
      }
      else {
        iVar3 = (**(code **)(iVar7 + 0x30))();
        uVar5 = (uint)*(byte *)(iVar7 + 9);
        if ((uVar5 == bVar1) && (uVar5 = (uint)*(byte *)(piVar6 + 1), uVar5 != 0)) {
          if (iVar3 != 0) {
            return iVar3;
          }
          piVar6 = piVar6 + 2;
          if (piVar6 == (int *)0x20102d48) break;
          goto LAB_0c360dd4;
        }
      }
    }
    piVar6 = piVar6 + 2;
  } while (piVar6 != (int *)0x20102d48);
  iVar3 = FUN_0c367338(7);
  if (iVar3 != 0) {
    uVar5 = 0x2cda11c8;
    FUN_0ca4ef40(7,0,0x2cbff264);
  }
  cVar2 = *(char *)(iVar8 + 9);
  iVar8 = FUN_0c367338(7,1);
  if (iVar8 == 0) {
    if (cVar2 == '\x01') {
      uVar4 = 9;
      goto LAB_0c356614;
    }
  }
  else {
    if (cVar2 == '\x01') {
      FUN_0ca4ef40(7,0,0x2cbfc6a0,0x2cd653dc,uVar5,unaff_r4,unaff_r7,in_lr);
      uVar4 = 9;
      goto LAB_0c356614;
    }
    FUN_0ca4ef40(7,0,0x2cbfc6a0,0x2cbf407c,uVar5,unaff_r4,unaff_r7,in_lr);
  }
  uVar4 = 0x12;
LAB_0c356614:
  FUN_0c359350(uRam20101c64,uVar4,0);
  return 0;
}


