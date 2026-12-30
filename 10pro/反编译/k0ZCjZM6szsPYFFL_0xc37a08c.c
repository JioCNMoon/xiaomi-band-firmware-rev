// k0ZCjZM6szsPYFFL @ 0xc37a08c  (thumb)

void k0ZCjZM6szsPYFFL(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  ushort uVar2;
  undefined4 uVar3;
  
  FUN_0c130d20(6,0x2cb73438,0x2cb7325c,param_2,param_4);
  FUN_0c378ca8(param_1);
  FUN_0c379eb8(param_1,1);
  FUN_0c378a24(param_1);
  FUN_0c379eb8(param_1,3);
  FUN_0c378f34(param_1);
  FUN_0c379eb8(param_1,2);
  FUN_0c379600(param_1,6);
  FUN_0c379eb8(param_1,6);
  FUN_0c379600(param_1,5);
  FUN_0c379eb8(param_1,5);
  FUN_0c379600(param_1,4);
  FUN_0c379eb8(param_1,4);
  uVar2 = uRam2010a142;
  if (uRam2010a142 == 0) {
    uVar2 = 0xb4;
  }
  uVar3 = *(undefined4 *)(param_1 + 0x69);
  *(undefined4 *)(param_1 + 0xa90) = uVar3;
  *(undefined4 *)(param_1 + 0xa94) = uVar3;
  *(undefined4 *)(param_1 + 0xa98) = uVar3;
  *(undefined1 *)(param_1 + 0xa9c) = *(undefined1 *)(param_1 + 0x68);
  *(undefined1 *)(param_1 + 0xa9d) = *(undefined1 *)(param_1 + 0x67);
  *(undefined1 *)(param_1 + 0xa9e) = *(undefined1 *)(param_1 + 0x66);
  uVar1 = FUN_0c5fce40(*(undefined1 *)(param_1 + 0x68),uVar2 & 0xff);
  *(undefined1 *)(param_1 + 0xa9f) = uVar1;
  if (*(char *)(param_1 + 0x3d) != '\0') {
    if (*(int *)(param_1 + 0xa90) == 0) {
      *(undefined4 *)(param_1 + 0xa90) = *(undefined4 *)(param_1 + 0x38);
    }
    *(undefined4 *)(param_1 + 0xaa0) = *(undefined4 *)(param_1 + 0x3e);
    *(undefined4 *)(param_1 + 0xaa4) = *(undefined4 *)(param_1 + 0x42);
    *(undefined2 *)(param_1 + 0xaa8) = *(undefined2 *)(param_1 + 0x46);
  }
  if (-1 < *(int *)(param_1 + 0x10)) {
    FUN_0c2297a0(*(int *)(param_1 + 0x10),param_1 + 0xa90,uRam2cdc309c);
  }
  return;
}


