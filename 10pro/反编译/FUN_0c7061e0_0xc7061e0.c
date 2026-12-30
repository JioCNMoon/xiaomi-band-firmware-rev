// FUN_0c7061e0 @ 0xc7061e0  (thumb)

int FUN_0c7061e0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  
  iVar1 = FUN_0c67e40c();
  uVar5 = FUN_0c67ddd8();
  uVar3 = 0x2fb4db0b;
  iVar4 = 0;
LAB_0c70620c:
  do {
    while (uVar3 == 0x2fb4db0b) {
      iVar2 = FUN_0c67e37c(param_1,param_2,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
      if (iVar2 == 0) {
        uVar3 = 0x41d99433;
      }
      else {
        uVar3 = 0x1266c83d;
      }
    }
    if (0x2fb4db0b < uVar3) goto LAB_0c706220;
    if (uVar3 == 0x76b4d6a) {
      return iVar4;
    }
    iVar2 = iVar1;
  } while (uVar3 != 0x1266c83d);
  goto LAB_0c70621c;
LAB_0c706220:
  iVar2 = iVar1 + 1;
  if (uVar3 == 0x41d99433) {
LAB_0c70621c:
    uVar3 = 0x76b4d6a;
    iVar4 = iVar2;
  }
  goto LAB_0c70620c;
}


