// FUN_0c452dfc @ 0xc452dfc  (thumb)

void FUN_0c452dfc(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *unaff_r4;
  uint *unaff_r5;
  undefined4 uVar6;
  uint uStack00000000;
  
  uStack00000000 = *unaff_r5;
  FUN_0c130d20(6,0x2cb99b0c,0x2cb999d0,0x2cd1fd3c);
  iVar1 = (**(code **)(iRam200eb658 + 4))((short)*unaff_r5);
  if (iVar1 == 0) {
    uStack00000000 = *unaff_r5;
    FUN_0c130d20(3,0x2cb99b24,0x2cb999d0,0x2cd1fd3c);
    return;
  }
  uVar2 = (**(code **)(iVar1 + 0x1c))();
  uVar6 = *(undefined4 *)*unaff_r4;
  uVar3 = FUN_0c125c38(0x2cb999bc);
  func_0x0c4c8d60(uVar6,uVar3,uVar2);
  func_0x0c4c9188(*(undefined4 *)*unaff_r4,2,0,0x80);
  uVar5 = *unaff_r5;
  if (uVar5 == 0xc) {
    iVar1 = *unaff_r4;
    uVar2 = 0x2cb999dc;
LAB_0c452ef6:
    uVar3 = *(undefined4 *)(iVar1 + 4);
    uVar2 = FUN_0c125c38(uVar2);
    func_0x0c4c9490(uVar3,uVar2);
  }
  else {
    if (uVar5 == 5) {
      iVar1 = *unaff_r4;
      uVar2 = 0x2cb99a00;
      goto LAB_0c452ef6;
    }
    if (uVar5 == 0x13) {
      iVar1 = *unaff_r4;
      uVar2 = 0x2cb99a28;
      goto LAB_0c452ef6;
    }
    if (uVar5 == 0x2b) {
      uVar3 = *(undefined4 *)(*unaff_r4 + 4);
      uVar2 = FUN_0c125c38(0x2cb99a4c);
      func_0x0c4c8d60(uVar3,uVar2);
    }
    else {
      if (0xff < uVar5) {
        FUN_0c130d20(6,0x2cb99b54,0x2cb999d0,0x2cd1fd3c);
        iVar1 = func_0x0c4c81c0(*(undefined4 *)(*unaff_r4 + 4),1);
        if (iVar1 == 0) {
          func_0x0c4c8960(*(undefined4 *)(*unaff_r4 + 4),1);
        }
        goto LAB_0c452e80;
      }
      uVar6 = *(undefined4 *)(*unaff_r4 + 4);
      uVar3 = FUN_0c125c38(0x2cb99a64);
      func_0x0c4c8d60(uVar6,uVar3,uVar2);
    }
  }
  iVar1 = func_0x0c4c81c0(*(undefined4 *)(*unaff_r4 + 4),1);
  if (iVar1 != 0) {
    func_0x0c4c91b0(*(undefined4 *)(*unaff_r4 + 4),1);
  }
LAB_0c452e80:
  uStack00000000 = 8;
  func_0x0c4c8ef0(((undefined4 *)*unaff_r4)[1],*(undefined4 *)*unaff_r4,0xe,0);
  uVar3 = *(undefined4 *)(*unaff_r4 + 0xc);
  uVar2 = FUN_0c125c38(0x2cb99aa0);
  FUN_0c988688(uVar3,0x2cb417c4,uVar2);
  iVar1 = func_0x0c4c81c0(*(undefined4 *)(*unaff_r4 + 4),1);
  puVar4 = (undefined4 *)*unaff_r4;
  if (iVar1 == 0) {
    uStack00000000 = 0x18;
    func_0x0c4c8ef0(puVar4[3],puVar4[1],0xe,0);
  }
  else {
    uStack00000000 = 0x18;
    func_0x0c4c8ef0(puVar4[3],*puVar4,0xe,0);
  }
  uVar3 = *(undefined4 *)(*unaff_r4 + 0x10);
  uVar2 = FUN_0c125c38(0x2cb99ab4);
  FUN_0c988688(uVar3,0x2cb417c4,uVar2);
  uStack00000000 = 8;
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x10),*(undefined4 *)(*unaff_r4 + 0xc),0xe,0);
  return;
}


