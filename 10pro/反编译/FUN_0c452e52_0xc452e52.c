// FUN_0c452e52 @ 0xc452e52  (thumb)

void FUN_0c452e52(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint in_r3;
  int *unaff_r4;
  undefined4 uVar4;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (in_r3 == 0x2b) {
      uVar4 = *(undefined4 *)(*unaff_r4 + 4);
      uVar1 = FUN_0c125c38(0x2cb99a4c);
      func_0x0c4c8d60(uVar4,uVar1);
    }
    else {
      if (0xff < in_r3) {
        FUN_0c130d20(6,0x2cb99b54,0x2cb999d0,0x2cd1fd3c);
        iVar2 = func_0x0c4c81c0(*(undefined4 *)(*unaff_r4 + 4),1);
        if (iVar2 == 0) {
          func_0x0c4c8960(*(undefined4 *)(*unaff_r4 + 4),1);
        }
        goto LAB_0c452e80;
      }
      uVar4 = *(undefined4 *)(*unaff_r4 + 4);
      uVar1 = FUN_0c125c38(0x2cb99a64);
      func_0x0c4c8d60(uVar4,uVar1);
    }
  }
  else {
    uVar4 = *(undefined4 *)(*unaff_r4 + 4);
    uVar1 = FUN_0c125c38(0x2cb99a28);
    func_0x0c4c9490(uVar4,uVar1);
  }
  iVar2 = func_0x0c4c81c0(*(undefined4 *)(*unaff_r4 + 4),1);
  if (iVar2 != 0) {
    func_0x0c4c91b0(*(undefined4 *)(*unaff_r4 + 4),1);
  }
LAB_0c452e80:
  func_0x0c4c8ef0(((undefined4 *)*unaff_r4)[1],*(undefined4 *)*unaff_r4,0xe,0);
  uVar4 = *(undefined4 *)(*unaff_r4 + 0xc);
  uVar1 = FUN_0c125c38(0x2cb99aa0);
  FUN_0c988688(uVar4,0x2cb417c4,uVar1);
  iVar2 = func_0x0c4c81c0(*(undefined4 *)(*unaff_r4 + 4),1);
  puVar3 = (undefined4 *)*unaff_r4;
  if (iVar2 == 0) {
    func_0x0c4c8ef0(puVar3[3],puVar3[1],0xe,0);
  }
  else {
    func_0x0c4c8ef0(puVar3[3],*puVar3,0xe,0);
  }
  uVar4 = *(undefined4 *)(*unaff_r4 + 0x10);
  uVar1 = FUN_0c125c38(0x2cb99ab4);
  FUN_0c988688(uVar4,0x2cb417c4,uVar1);
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x10),*(undefined4 *)(*unaff_r4 + 0xc),0xe,0);
  return;
}


