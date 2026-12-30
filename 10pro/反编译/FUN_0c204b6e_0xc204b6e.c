// FUN_0c204b6e @ 0xc204b6e  (thumb)

int FUN_0c204b6e(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_r12;
  undefined8 uVar4;
  
  iVar2 = *(int *)(param_1 + 0x40);
  iVar1 = param_1;
  if (in_r12 == 0x2f) goto LAB_0c204bce;
  if ((in_r12 == 0x4f) || (in_r12 == 0x3c)) {
    if ((int)((uint)*(byte *)(iVar2 + 0x6e) << 0x1f) < 0) {
      iVar1 = FUN_0c202220(param_1,0x2cb3c19c);
      return iVar1;
    }
  }
  else if ((in_r12 == 0x29) || (in_r12 == 0x47)) {
    if ((param_3 != -0x2d) && (param_3 != -0x35)) {
      if (param_3 + 0x34 < 0 == SCARRY4(param_3,0x34)) goto LAB_0c204bca;
      goto LAB_0c204bbc;
    }
    iVar1 = FUN_0c202220(param_1,0x2cb3c1c4);
    return iVar1;
  }
  do {
    param_1 = iVar1;
    if (param_3 == -0x35) {
      uVar3 = 2;
      goto LAB_0c204b92;
    }
    if (param_3 + 0x34 < 0 == SCARRY4(param_3,0x34)) {
      param_3 = param_3 + 0x2d;
      if (param_3 == 0) {
        uVar3 = 1;
        goto LAB_0c204b92;
      }
    }
    else {
LAB_0c204bbc:
      if (param_3 == -0x4f) {
        uVar3 = 6;
LAB_0c204b92:
        iVar1 = FUN_0c2046cc(param_1,iVar2,in_r12,uVar3);
        return iVar1 >> 0x1f;
      }
      param_3 = param_3 + 0x3d;
      if (param_3 == 0) {
        uVar3 = 5;
        goto LAB_0c204b92;
      }
    }
LAB_0c204bca:
    iVar1 = 0xc204bcf;
    uVar4 = heapcheck();
    iVar2 = (int)((ulonglong)uVar4 >> 0x20);
    param_1 = (int)uVar4;
LAB_0c204bce:
    if (*(char *)(iVar2 + 0x6c) == '\x01') {
      iVar1 = FUN_0c202220(param_1,0x2cb3c17c);
      return iVar1;
    }
  } while( true );
}


