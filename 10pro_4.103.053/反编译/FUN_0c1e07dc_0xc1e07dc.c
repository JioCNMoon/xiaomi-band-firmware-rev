// FUN_0c1e07dc @ 0xc1e07dc  (thumb)

undefined4
FUN_0c1e07dc(uint param_1,int *param_2,int param_3,uint param_4,int param_5,int param_6,int param_7,
            undefined4 param_8,code *param_9)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined1 *puVar8;
  int iVar9;
  
  puVar8 = (undefined1 *)(param_3 + -1);
  iVar9 = 0x200fe270;
  do {
    puVar8 = puVar8 + 1;
    iVar5 = iVar9 + 2;
    FUN_0ca468b8(iVar9,0x2cce93bc,*puVar8);
    iVar9 = iVar5;
  } while (iVar5 != 0x200fe290);
  iVar9 = 0x200fe270;
  piVar4 = param_2;
  FUN_0ca4ef40(6,0,0x2cbcdde8,0x2cbcb8a4,0x2cbcd8d8,0x2cd78a4c,param_2,0x200fe270,param_5,param_6,
               param_1);
  if (param_9 == (code *)0x0) {
    return 0xffffffff;
  }
  if (1 < param_1) {
    return 0xffffffff;
  }
  if (param_7 != 0) {
    FUN_0ca57f88(param_7);
  }
  FUN_0c1df340();
  piVar7 = piRam200cec80;
  if (piRam200cec80 != (int *)0x200cec80) {
    do {
      iVar5 = FUN_0ca4ed90(piVar7 + 0xb,param_3,0x10);
      piVar1 = piRam200cec80;
      if (iVar5 == 0) {
        piVar2 = (int *)0x0;
        if (piVar7 != (int *)0x0) goto LAB_0c1e0b3c;
        break;
      }
      piVar7 = (int *)*piVar7;
    } while (piVar7 != (int *)0x200cec80);
    for (; piVar1 != (int *)0x200cec80; piVar1 = (int *)*piVar1) {
      if (*(byte *)(piVar1 + 0x1f) - 1 < 2) {
        FUN_0ca4ef40(3,0,0x2cbcdf70,0x2cbcb8a4,0x2cbcd8d8,0x2cd78a4c);
        (*param_9)(param_6,0xffffffff,0,0,0,0);
        return 0xffffffff;
      }
    }
  }
  piVar2 = (int *)ps_record_2(1,0x5c8);
  if (piVar2 == (int *)0x0) {
    iVar5 = FUN_0ca3dfe4(0x2cbcdbe0,0xb8,0);
  }
  else {
    *(undefined1 *)(piVar2 + 0x1f) = 1;
    piVar2[10] = -1;
    iVar5 = ps_record_2(1,0x60);
    piVar2[2] = iVar5;
    if (iVar5 != 0) {
      uVar3 = FUN_0c1d9534();
      FUN_0c2809d0(uVar3,piVar2[2]);
      iVar5 = ps_record_2(1,0x60);
      piVar2[0x16e] = iVar5;
      if (iVar5 == 0) goto LAB_0c1e0b32;
      uVar3 = FUN_0c1d9534();
      FUN_0c2809d0(uVar3,piVar2[0x16e]);
      *piVar2 = 0x200cec80;
      piVar2[1] = (int)piRam200cec84;
      *piRam200cec84 = (int)piVar2;
      piRam200cec84 = piVar2;
      *(char *)(piVar2 + 7) = (char)param_2;
      if (((param_2 < (int *)0x80) && (*(char *)(((uint)param_2 >> 4) * 8 + 0x2cd78a64) != '\0')) &&
         (((uint)param_2 & 0xf) != 0xf)) {
        uVar3 = FUN_0c1d9534();
        FUN_0c281b38(uVar3,0x2cbcd978,0x2cd1a488,0xc1dfd61,0);
      }
      if (0xf < param_4) {
        param_4 = 0x10;
      }
      piVar2[5] = param_5;
      func_0x0c595e30(piVar2 + 0xb,param_3,param_4);
      piVar7 = piVar2 + 0xf;
      if (*(byte *)(piVar2 + 7) < 0x80) {
        iVar5 = *(int *)((uint)(*(byte *)(piVar2 + 7) >> 4) * 8 + 0x2cd78a60);
        if (iVar5 == 0) {
          iVar5 = 0x2cbcd990;
        }
      }
      else {
        iVar5 = 0x2cbcd990;
      }
      iVar5 = FUN_0ca468b8(piVar7,0x2cbcde5c,0x2cbcd8a0,0x2cc39c0c,iVar5);
      puVar8 = (undefined1 *)((int)piVar2 + 0x2b);
      do {
        puVar8 = puVar8 + 1;
        FUN_0ca468b8((int)piVar7 + iVar5,0x2cce93bc,*puVar8);
        iVar5 = iVar5 + 2;
      } while ((undefined1 *)((int)piVar2 + 0x3b) != puVar8);
      piVar2[4] = param_6;
      *(char *)(piVar2 + 3) = (char)param_1;
      piVar2[0x16d] = (int)param_9;
      piVar2[6] = 0;
      if (param_1 == 0) {
        iVar9 = FUN_0c1df430();
        piVar2[6] = iVar9;
        piVar4 = piVar7;
        FUN_0ca4ef40(6,0,0x2cbcde68,0x2cbcb8a4,0x2cbcd8d8,0x2cd78a08,piVar7,iVar9);
        if ((uint)piVar2[5] <= (uint)piVar2[6]) {
          FUN_0ca4ef40(3,0,0x2cbcde90,0x2cbcb8a4,0x2cbcd8d8,0x2cd78a08,piVar4,iVar9);
          FUN_0c1df46c(piVar7);
          piVar2[6] = 0;
        }
      }
      else {
        FUN_0c1df46c(piVar7);
      }
      FUN_0c1df618(piVar2);
      iVar6 = piVar2[5] - piVar2[6];
      iVar5 = FUN_0c1df880(piVar7,iVar6);
      if (iVar5 == 0) {
        if (*(byte *)(piVar2 + 7) >> 4 != 2) {
LAB_0c1e0b64:
          iVar9 = 0;
          FUN_0ca4ef40(3,0,0x2cbcdeb0,0x2cbcb8a4,0x2cbcd8d8,0x2cd78a4c);
          (*param_9)(param_6,0xfffffffd,0,0,0,0);
          piVar4 = piVar2;
          if (0 < piVar2[0x16a]) {
            do {
              FUN_0caaf5fc(piVar4[0xca]);
              piVar4[0xca] = 0;
              iVar9 = iVar9 + 1;
              piVar4 = piVar4 + 3;
            } while (iVar9 < piVar2[0x16a]);
          }
          goto LAB_0c1e0bb4;
        }
        FUN_0ca4ef40(3,0,0x2cbcded4,0x2cbcb8a4,0x2cbcd8d8,0x2cd789e0,piVar4,iVar9);
        FUN_0c1dfe84(piVar7);
        iVar9 = FUN_0c1df880(piVar7,iVar6);
        if (iVar9 == 0) {
          FUN_0ca4ef40(3,0,0x2cbcdf08,0x2cbcb8a4,0x2cbcd8d8,0x2cd789e0);
          iVar9 = FUN_0c1e0118(piVar7,piVar7,iVar6);
          if (iVar9 == 0) goto LAB_0c1e0b64;
        }
      }
      uVar3 = FUN_0c1d9534();
      iVar9 = FUN_0c2801f8(uVar3,piVar2 + 0x24,piVar7,0x16,0x180,0xc1e06c9);
      if (-1 < iVar9) {
        return 0;
      }
      uVar3 = FUN_0c27b2fc(iVar9);
      FUN_0ca4ef40(3,0,0x2cbcdf40,0x2cbcb8a4,0x2cbcd8d8,0x2cd78a4c,iVar9,uVar3);
      if (0 < piVar2[0x16a]) {
        iVar9 = 0;
        piVar4 = piVar2;
        do {
          FUN_0caaf5fc(piVar4[0xca]);
          piVar4[0xca] = 0;
          iVar9 = iVar9 + 1;
          piVar4 = piVar4 + 3;
        } while (iVar9 < piVar2[0x16a]);
      }
LAB_0c1e0bb4:
      piVar2[0x16a] = 0;
      piVar2[0x16b] = 0;
      if (piVar2[2] != 0) {
        FUN_0c278508(piVar2[2],0xc1df329);
        piVar2[2] = 0;
      }
      if (piVar2[0x16e] != 0) {
        FUN_0c278508(piVar2[0x16e],0xc1df329);
      }
      piVar4 = (int *)piVar2[1];
      *(int **)(*piVar2 + 4) = piVar4;
      *piVar4 = *piVar2;
      FUN_0ca57f88(piVar2);
      return 0xffffffff;
    }
  }
  iVar5 = FUN_0ca3dfe4(0x2cbcdbe0,0xbe,iVar5);
LAB_0c1e0b32:
  FUN_0ca3dfe4(0x2cbcdbe0,0xc2,iVar5);
LAB_0c1e0b3c:
  FUN_0ca4ef40(3,0,0x2cbcde38,0x2cbcb8a4,0x2cbcd8d8,0x2cd78a4c);
  (*param_9)(param_6,0xfffffffe,piVar2,piVar2,piVar2,piVar2);
  return 0xffffffff;
}


