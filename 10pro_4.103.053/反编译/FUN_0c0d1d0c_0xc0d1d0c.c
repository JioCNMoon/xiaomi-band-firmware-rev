// FUN_0c0d1d0c @ 0xc0d1d0c  (thumb)

undefined4 FUN_0c0d1d0c(int param_1,undefined4 param_2,uint param_3,int param_4,char param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  if (param_1 == 0) {
    uVar1 = 5;
  }
  else {
    if (*(char *)(param_1 + 0xde1) != param_5) {
      if (((*(char *)(param_1 + 0xe) != '\0') && (*(char *)(param_1 + 0xf) == '\0')) &&
         (*(char *)(param_1 + 0x10) == '\0')) {
        FUN_0c0d2c9c(*(undefined4 *)(param_1 + 0x14),0xc,0,0,param_3,param_4,param_5,0);
      }
      iVar4 = (int)cRam2ce47c6c;
      uVar5 = func_0x0c0eec04(param_3,param_4,1000000000,0);
      uVar2 = (undefined4)uVar5;
      uVar1 = uVar2;
      func_0x0c0eeacc(4,0x200a4ac2,0x200a6557,iVar4,0x200a4ac2,param_5,uVar2);
      iVar3 = *(int *)(param_1 + 0xe8c);
      if (iVar3 != 0) {
        if (*(char *)(param_1 + 0xde1) == '\x01') {
          if (param_5 != '\x01') {
            if (*(int *)(iVar3 + 0x130) != 0 || *(int *)(iVar3 + 0x134) != 0) {
              FUN_0c0c729c();
            }
          }
        }
        else if (((param_5 == '\x01') && (*(byte *)(iVar3 + 0x138) - 3 < 2)) &&
                ((*(int *)(iVar3 + 0x130) == 0 && *(int *)(iVar3 + 0x134) == 0 &&
                 ((uint)(param_3 < 1000000000) <= (uint)-param_4)))) {
          *(undefined8 *)(iVar3 + 0x130) = uVar5;
          func_0x0c0eeacc(4,0x200a4ac2,0x200a6577,iVar4,0x200a4ac2,uVar2,uVar1);
        }
      }
      *(char *)(param_1 + 0xde1) = param_5;
      if (*(int *)(param_1 + 0xe88) != 0) {
        *(char *)(*(int *)(param_1 + 0xe88) + 0x22) = param_5;
      }
    }
    uVar1 = 3;
  }
  return uVar1;
}


