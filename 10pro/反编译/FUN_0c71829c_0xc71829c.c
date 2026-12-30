// FUN_0c71829c @ 0xc71829c  (thumb)

int FUN_0c71829c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  uVar2 = *(undefined2 *)(param_1 + 0xe);
  uVar3 = FUN_0c714708(0x2cb3df38);
  if (4 < uVar3) {
    FUN_0c6427d0(0x2cc235cc,0x2cd9e588,uVar2,param_2,param_4);
  }
  sVar1 = *(short *)(param_1 + param_2 * 2 + 0x16);
  if (sVar1 == -1) {
    iVar4 = FUN_0c714708(0x2cb3df38,*(undefined2 *)(param_1 + 0x14));
    if (iVar4 != 0) {
      FUN_0c6427d0(0x2cc2361c,0x2cd9e588,0xffff);
    }
    iVar4 = 0xe;
  }
  else {
    iVar4 = sensor_custom_register(uVar2,*(undefined2 *)(param_1 + 0x14),sVar1,param_3,param_4);
    if ((iVar4 != 0) && (iVar5 = FUN_0c714708(0x2cb3df38), iVar5 != 0)) {
      FUN_0c6427d0(0x2cc23674,iVar4);
    }
  }
  return iVar4;
}


