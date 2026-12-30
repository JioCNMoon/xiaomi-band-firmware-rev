// FUN_0c2e73a4 @ 0xc2e73a4  (thumb)

void FUN_0c2e73a4(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x1c) == 0)) {
    uVar2 = 0x2c68e575;
  }
  else {
    pcVar3 = *(char **)(param_1 + 0x18);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 == '\b')) {
      FUN_0c06b0e8(6,0x2c6e8e4f,0x2c68b4f3,0x2c6eba9c,8,pcVar3[1],*(undefined2 *)(pcVar3 + 2));
      if (pcVar3[1] == 'S') {
        bg_img_opa(0xf032c,pcVar3 + 0x10,1);
        return;
      }
      uVar1 = 4;
      uVar2 = 0x2c6e8e8a;
      goto LAB_0c2e73b8;
    }
    uVar2 = 0x2c68585a;
  }
  uVar1 = 3;
LAB_0c2e73b8:
  FUN_0c06b0e8(uVar1,uVar2,0x2c68b4f3,0x2c6eba9c);
  return;
}


