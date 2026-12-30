// FUN_0c2f96b4 @ 0xc2f96b4  (thumb)

uint FUN_0c2f96b4(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = CONCAT44(param_2,param_1);
  if ((param_3 & 0x12c0) == 0) {
    if ((*(int *)(param_2 + 0x88) == 0) && (iVar2 = *(int *)(param_2 + 0x98), iVar2 == 0)) {
      if (*(char *)(param_2 + 0x34) != '\x04') {
        uVar3 = FUN_0c064b8a(0x2c6edead,0x99);
      }
      iVar1 = (int)((ulonglong)uVar3 >> 0x20);
      if (*(int *)(iVar1 + 0xf0) != 0) {
        *(short *)(*(int *)(iVar1 + 0xf0) + 0x14) = (short)iVar2;
        *(int *)(*(int *)(iVar1 + 0xf0) + 0xc) = iVar2;
        *(int *)(iVar1 + 0xf0) = iVar2;
      }
      *(undefined2 *)((int)uVar3 + 0x3c) = 0;
      param_3 = param_3 & 0xffbd | 0x40;
    }
    else {
      *(undefined2 *)(param_1 + 0x3c) = 0;
      param_3 = param_3 & 0xfffd;
    }
  }
  else {
    if (*(int *)(param_2 + 0xcc) != 0) {
      FUN_0c2f95c8(*(undefined4 *)(param_2 + 0x90),*(int *)(param_2 + 0xcc),param_2 + 8,
                   param_2 + 0xc);
      *(undefined4 *)(param_2 + 0xcc) = 0;
    }
    FUN_0c0426ac(1,param_2 + 0xd0,&UNK_0c37b375,param_2,0,0);
  }
  return param_3;
}


