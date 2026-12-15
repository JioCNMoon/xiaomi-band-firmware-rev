// FUN_0c1e816c @ 0xc1e816c  (thumb)

int FUN_0c1e816c(uint param_1,undefined4 param_2,uint param_3,int param_4,code *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  
  piVar5 = piRam200cec88;
  if (piRam200cec88 != (int *)0x200cec88) {
    do {
      if (((*(byte *)(piVar5 + 2) == param_1) && (param_3 == piVar5[4])) &&
         (iVar1 = FUN_0ca4ed90(piVar5[3],param_2,param_3), iVar1 == 0)) {
        piVar5[0x5e] = param_4;
        piVar5[0x5f] = (int)param_5;
        if (piVar5[5] != 0) {
          FUN_0ca4ef40(6,0,0x2cbce448,0x2cbcb8a4,0x2cbcd8d8,0x2cd78b70,piVar5[5]);
          piVar5[10] = -3;
          uVar2 = FUN_0c1d9534();
          iVar1 = FUN_0c2801f8(uVar2,piVar5 + 0xc,piVar5[5],1,0,0xc1e17dd);
          if (-1 < iVar1) {
            return 0;
          }
          FUN_0ca4ef40(3,0,0x2cbce460,0x2cbcb8a4,0x2cbcd8d8,0x2cd78b70,iVar1,piVar5[5]);
          FUN_0ca4ef40(6,0,0x2cbce24c,0x2cbcb8a4,0x2cbcd8d8,0x2cd78b50,(char)piVar5[2],piVar5[5]);
          piVar4 = (int *)piVar5[1];
          *(int **)(*piVar5 + 4) = piVar4;
          *piVar4 = *piVar5;
          FUN_0ca57f88(piVar5[3]);
          FUN_0ca57f88(piVar5[5]);
          FUN_0ca57f88(piVar5[6]);
          FUN_0ca57f88(piVar5[0xb2]);
          FUN_0ca57f88(piVar5);
          if (param_5 != (code *)0x0) {
            (*param_5)(param_4,iVar1);
            return iVar1;
          }
          return iVar1;
        }
        FUN_0ca4ef40(6,0,0x2cbce490,0x2cbcb8a4,0x2cbcd8d8,0x2cd78b70);
        piVar4 = piRam200cec88;
        goto joined_r0x0c1e1af2;
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)0x200cec88);
  }
  FUN_0c1e8080(0x2cc3c42c,param_2,param_3 & 0xffff);
  FUN_0ca4ef40(3,0,0x2cbce41c,0x2cbcb8a4,0x2cbcd8d8,0x2cd78b70,param_1);
  if (param_5 != (code *)0x0) {
    (*param_5)(param_4,0xffffffff);
  }
  return -1;
joined_r0x0c1e1af2:
  if (piVar4 == (int *)0x200cec88) {
LAB_0c1e1b66:
    piVar5[8] = 0;
    piVar5[10] = 0x3f3f3f3f;
    if (param_5 != (code *)0x0) {
      (*param_5)(param_4);
      return 0;
    }
    return 0;
  }
  if (piVar4[10] == 0x3f3f3f3f) {
    if (piVar4 != piVar5) {
      FUN_0ca4ef40(4,0,0x2cbce4ac,0x2cbcb8a4,0x2cbcd8d8,0x2cd78b70,*(undefined1 *)(piVar4 + 2));
      FUN_0ca4ef40(6,0,0x2cbce24c,0x2cbcb8a4,0x2cbcd8d8,0x2cd78b50,*(undefined1 *)(piVar4 + 2),
                   piVar4[5]);
      puVar3 = (undefined4 *)piVar4[1];
      *(undefined4 **)(*piVar4 + 4) = puVar3;
      *puVar3 = *piVar4;
      FUN_0ca57f88(piVar4[3]);
      FUN_0ca57f88(piVar4[5]);
      FUN_0ca57f88(piVar4[6]);
      FUN_0ca57f88(piVar4[0xb2]);
      FUN_0ca57f88(piVar4);
    }
    goto LAB_0c1e1b66;
  }
  piVar4 = (int *)*piVar4;
  goto joined_r0x0c1e1af2;
}


