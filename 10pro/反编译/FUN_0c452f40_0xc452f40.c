// FUN_0c452f40 @ 0xc452f40  (thumb)

void FUN_0c452f40(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_r3;
  int *unaff_r4;
  undefined4 uVar4;
  
  func_0x0c4c8960(*(undefined4 *)(in_r3 + 4));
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


