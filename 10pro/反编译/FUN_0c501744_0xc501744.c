// FUN_0c501744 @ 0xc501744  (thumb)

uint FUN_0c501744(uint *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar2 = *param_1;
  if (uVar2 == 0x1c) {
    return 2;
  }
  uVar3 = *(undefined4 *)(param_1[1] + 0x1c);
  if (uVar2 < 0x1d) {
    if ((uVar2 != 0x14) && (uVar2 != 0x18)) {
      return 0;
    }
  }
  else {
    if (uVar2 == 0x3b) {
      uVar2 = FUN_0c4f7abc(uVar3,0x200d8084,7);
      iVar1 = FUN_0c4f7e94(uVar3,0x3b);
      if (iVar1 != 0) {
        uVar2 = uVar2 + 1 & 0xffff;
      }
      return uVar2;
    }
    if (uVar2 != 0x3d) {
      return 0;
    }
  }
  uVar2 = FUN_0c4f7ef0(uVar3,uVar2);
  return uVar2;
}


