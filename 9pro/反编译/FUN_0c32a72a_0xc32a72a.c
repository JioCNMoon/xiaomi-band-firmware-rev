//  @ 0xc32a72a  (thumb)

void FUN_0c32a72a(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;
  byte bVar5;
  
  if ((param_3 == 0xf1) && (*(short *)((int)param_4 + 6) != 0)) {
    iVar2 = 0xb;
  }
  else if (*(char *)((int)param_4 + 0xf) == '\x06') {
    iVar2 = FUN_0c3272b0(param_1);
    if ((iVar2 == 0) ||
       (pbVar4 = (byte *)func_0x0c46a0d8(*(undefined4 *)(iVar2 + 0x10),0,
                                         *(undefined2 *)(param_4 + 3)), pbVar4 == (byte *)0x0)) {
      bVar5 = 0;
    }
    else {
      bVar5 = *pbVar4;
    }
    if (param_3 == 0xf1) {
      *(undefined2 *)(param_4 + 1) = 1;
      uVar3 = func_0x0c071170(1);
      *param_4 = uVar3;
      func_0x0c4349c0(uVar3,0,1);
      *(byte *)*param_4 = bVar5;
    }
    else {
      iVar2 = FUN_0c328df4(param_4,param_3);
      if (iVar2 == 0) goto LAB_0c32a772;
      if (*(short *)(param_4 + 1) == 0) {
        iVar2 = 0xd;
        goto LAB_0c32a772;
      }
      bVar1 = *(byte *)*param_4;
      if (bVar5 != (~(bVar5 ^ 7) & bVar1)) {
        iVar2 = 0x13;
        goto LAB_0c32a772;
      }
      if (bVar1 == 0) {
        *(undefined2 *)(param_4 + 1) = 0;
      }
      FUN_0c3289c4(param_1,*(undefined2 *)(param_4 + 3),(byte *)*param_4,
                   *(undefined2 *)(param_4 + 1));
    }
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0c32a6cc(param_4,param_3,param_1,2);
  }
LAB_0c32a772:
  FUN_0c32a64c(param_4,param_3,iVar2);
  return;
}


