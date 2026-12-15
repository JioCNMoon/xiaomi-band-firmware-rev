// FUN_0c580a54 @ 0xc580a54  (thumb)

void FUN_0c580a54(int param_1,char *param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  int iVar5;
  byte abStack_e0 [10];
  undefined2 uStack_d6;
  char cStack_c8;
  
  cVar3 = cRam200d7781;
  bVar2 = bRam200d7780;
  if (*param_2 != '\x01') {
    if ((((*param_2 == '\a') && (cRam201041cd == '\0')) && (*(int *)(param_1 + 0x1c) != 0)) &&
       (((bRam200d7780 == 1 && (cRam200d7781 == '\x03')) && (*(char *)(param_1 + 0x59) == '\0')))) {
      func_0x0c596e18(abStack_e0,0,200);
      abStack_e0[0] = bVar2;
      uStack_d6 = 0x109;
      cStack_c8 = cVar3;
      FUN_0c5809b8(param_1,abStack_e0);
    }
    return;
  }
  bVar1 = param_2[0xb];
  iVar4 = param_1;
  if (bRam200d7780 == 5) {
    switch(bVar1) {
    case 0:
    case 3:
    case 4:
      FUN_0ca4ef40(6,0,0x2cc35030,0x2cc30ae0,0x2cbcaff0);
      *(undefined4 *)(param_1 + 0x14) = 0xc57eb9d;
      *(undefined4 *)(param_1 + 0x18) = 0;
      goto LAB_0c580b7e;
    case 1:
      FUN_0ca4ef40(6,0,0x2cc35044,0x2cc30ae0,0x2cbcaff0);
      *(undefined4 *)(param_1 + 0x14) = 0xc5809b9;
      *(undefined4 *)(param_1 + 0x18) = 0;
code_r0x0c580bce:
      UNRECOVERED_JUMPTABLE = (code *)0xc5809b9;
      goto LAB_0c580afa;
    case 2:
      FUN_0ca4ef40(6,0,0x2cc35058,0x2cc30ae0,0x2cbcaff0);
      *(undefined4 *)(param_1 + 0x14) = 0xc57f7fd;
      *(undefined4 *)(param_1 + 0x18) = 0;
code_r0x0c580bb2:
      UNRECOVERED_JUMPTABLE = (code *)0xc57f7fd;
      goto LAB_0c580afa;
    }
  }
  else if (bRam200d7780 == bVar1) {
    switch(bRam200d7780) {
    case 0:
    case 3:
    case 4:
      *(undefined4 *)(param_1 + 0x14) = 0xc57eb9d;
      *(undefined4 *)(param_1 + 0x18) = 0;
      goto LAB_0c580b7e;
    case 1:
      *(undefined4 *)(param_1 + 0x14) = 0xc5809b9;
      *(undefined4 *)(param_1 + 0x18) = 0;
      goto code_r0x0c580bce;
    case 2:
      *(undefined4 *)(param_1 + 0x14) = 0xc57f7fd;
      *(undefined4 *)(param_1 + 0x18) = 0;
      goto code_r0x0c580bb2;
    }
  }
  else {
    if ((bVar1 & 0xfd) == 0) {
      func_0x0c595e30(abStack_e0,param_2,200);
      cStack_c8 = 5;
      uStack_d6 = CONCAT11(uStack_d6._1_1_,9);
      FUN_0ca4ef40(6,0,0x2cc3506c,0x2cc30ae0,0x2cbcaff0,bVar2,bVar1);
      iVar5 = *(int *)(param_1 + 0x18) >> 1;
      if (*(int *)(param_1 + 0x18) << 0x1f < 0) {
        UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + iVar5) + *(int *)(param_1 + 0x14));
      }
      else {
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x14);
      }
      (*UNRECOVERED_JUMPTABLE)(param_1 + iVar5,abStack_e0);
      *(undefined4 *)(param_1 + 0x14) = 0xc57eb9d;
      *(undefined4 *)(param_1 + 0x18) = 0;
LAB_0c580b7e:
      UNRECOVERED_JUMPTABLE = (code *)0xc57eb9d;
      goto LAB_0c580afa;
    }
    FUN_0ca4ef40(4,0,0x2cc35094,0x2cc30ae0,0x2cbcaff0,bRam200d7780,bVar1);
  }
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x14);
  iVar5 = *(int *)(param_1 + 0x18) >> 1;
  iVar4 = param_1 + iVar5;
  if (*(int *)(param_1 + 0x18) << 0x1f < 0) {
    UNRECOVERED_JUMPTABLE = *(code **)(UNRECOVERED_JUMPTABLE + *(int *)(param_1 + iVar5));
  }
LAB_0c580afa:
                    /* WARNING: Could not recover jumptable at 0x0c580b06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar4,param_2);
  return;
}


