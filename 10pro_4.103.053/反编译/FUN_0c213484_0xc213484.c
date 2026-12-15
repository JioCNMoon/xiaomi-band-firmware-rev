// FUN_0c213484 @ 0xc213484  (thumb)

uint FUN_0c213484(int param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  char cVar7;
  undefined8 uVar8;
  undefined1 auStack_60 [60];
  int **ppiStack_24;
  int *piStack_4;
  
  if (0x11 < (int)param_4 + 0xbU) {
    uVar2 = FUN_0ca4ef40(6,0,0x2cbbd4d0,param_4,param_3,param_4 + 0x1ffe0003);
    return uVar2;
  }
  if (param_4 < (int *)0x7) {
    switch(param_4) {
    case (int *)0x0:
      uVar3 = 0x2cc8e008;
      param_4 = param_3;
      goto code_r0x0ca4ef40;
    case (int *)0x1:
      param_4 = (int *)0x2cbbcec4;
      if (param_3 != (int *)0x0) {
        param_4 = (int *)0x2cbbcebc;
      }
      break;
    case (int *)0x2:
      param_4 = (int *)0x2cc9bdb4;
      break;
    case (int *)0x3:
      param_4 = (int *)0x2cbe29a0;
      break;
    case (int *)0x4:
      param_4 = (int *)0x2cbe17bc;
      break;
    default:
      goto LAB_0c2134e6;
    case (int *)0x6:
      param_4 = (int *)0x2cbe17b0;
    }
    uVar3 = 0x2cbe8de4;
    goto code_r0x0ca4ef40;
  }
  switch(param_4) {
  case (int *)0xfffffff8:
    iVar6 = param_3[3];
    if ((*(byte *)((int)param_3 + 0xb) & 0xc0) != 0xc0) {
      iVar6 = *(int *)(*(int *)(param_1 + 0x34) +
                      (*(int *)(param_1 + 0x24) - 1U & param_3[2] & 0x3fffffffU) * 4);
      iVar1 = *(int *)(param_1 + 0x38);
      piVar4 = *(int **)(iVar1 + iVar6 * 4);
      while (uVar8 = CONCAT44(iVar1,param_1), param_3 != piVar4) {
        while( true ) {
          iVar1 = (int)((ulonglong)uVar8 >> 0x20);
          param_1 = (int)uVar8;
          if (iVar6 != 0) break;
          iVar6 = 0;
          cVar7 = '\0';
          uVar8 = FUN_0ca3dfe4(0x2cbe1774,0xae1);
          if (cVar7 == '\0') {
            return (int)param_3 >> 0x1e;
          }
        }
        iVar6 = piVar4[3];
        piVar4 = *(int **)(iVar1 + iVar6 * 4);
      }
    }
    uVar3 = FUN_0c211018(param_1,auStack_60,iVar6);
    uVar2 = FUN_0ca4ef40(6,0,0x2cbe17f4,uVar3);
    break;
  case (int *)0xfffffff9:
    if (param_3 != (int *)0x0) {
      FUN_0ca4ef40(6,0,0x2cc8e008,*param_3);
      if (*param_3 == 1) {
        uVar2 = 0x22;
      }
      else {
        uVar2 = 0x27;
      }
      FUN_0ca46b9c(uVar2);
      if ((param_3[1] & 0x7fffffffU) != 0) {
        iVar6 = 0;
        do {
          if (*(char *)((int)param_3 + 7) < '\0') {
            uVar5 = (uint)*(ushort *)((int)param_3 + iVar6 * 2 + 0x10);
          }
          else {
            uVar5 = (uint)*(byte *)((int)param_3 + iVar6 + 0x10);
          }
          if ((uVar2 == uVar5) || (uVar5 == 0x5c)) {
            FUN_0ca46b9c(0x5c);
            FUN_0ca46b9c(uVar5);
          }
          else if (uVar5 - 0x20 < 0x5f) {
            FUN_0ca46b9c(uVar5);
          }
          else if (uVar5 == 10) {
            FUN_0ca46b9c(0x5c);
            FUN_0ca46b9c(0x6e);
          }
          else {
            FUN_0ca4ef40(6,0,0x2cbe17d4,uVar5);
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)(param_3[1] & 0x7fffffffU));
      }
      iVar6 = FUN_0ca47eb0(1);
      FUN_0ca47e70(iVar6);
      iVar1 = FUN_0ca4773c(&stack0xffffffef,1,iVar6);
      if ((iVar1 < 1) ||
         (((uVar2 == 10 && ((int)((uint)*(byte *)(iVar6 + 0x7e) << 0x1d) < 0)) &&
          (iVar1 = FUN_0ca47954(iVar6), iVar1 < 0)))) {
        uVar2 = 0xffffffff;
      }
      FUN_0ca47e80(iVar6);
      return uVar2;
    }
    uVar3 = 0x2cbe17a8;
    goto code_r0x0ca4ef40;
  default:
LAB_0c2134e6:
    uVar3 = 0x2cbe180c;
    goto code_r0x0ca4ef40;
  case (int *)0xfffffffd:
    uVar3 = 0x2cbe1800;
code_r0x0ca4ef40:
    piStack_4 = param_4;
    uVar2 = FUN_0ca4efc4();
    if (uVar2 != 0) {
      ppiStack_24 = &piStack_4;
      uVar2 = FUN_0c9fbb04(6,0,uVar3,&ppiStack_24);
    }
    return uVar2;
  case (int *)0xfffffffe:
    uVar3 = FUN_0c211018(param_1,auStack_60,param_3[7]);
    uVar2 = FUN_0ca4ef40(6,0,0x2cbe17dc,uVar3);
    break;
  case (int *)0xffffffff:
    uVar3 = FUN_0c211018(param_1,auStack_60,
                         *(undefined4 *)
                          (*(int *)(param_1 + 0x44) + (uint)*(ushort *)((int)param_3 + 6) * 0x18 + 4
                          ));
    uVar2 = FUN_0ca4ef40(6,0,0x2cbe17ec,uVar3,param_3);
  }
  return uVar2;
}


