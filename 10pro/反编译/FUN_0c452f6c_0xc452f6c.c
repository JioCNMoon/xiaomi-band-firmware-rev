// FUN_0c452f6c @ 0xc452f6c  (thumb)

void FUN_0c452f6c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *unaff_r4;
  undefined4 uVar4;
  
  FUN_0c125c38();
  func_0x0c4c8d60();
  iVar1 = func_0x0c4c81c0(*(undefined4 *)(*unaff_r4 + 4),1);
  if (iVar1 != 0) {
    func_0x0c4c91b0(*(undefined4 *)(*unaff_r4 + 4),1);
  }
  func_0x0c4c8ef0(((undefined4 *)*unaff_r4)[1],*(undefined4 *)*unaff_r4,0xe,0);
  uVar4 = *(undefined4 *)(*unaff_r4 + 0xc);
  uVar2 = FUN_0c125c38(0x2cb99aa0);
  FUN_0c988688(uVar4,0x2cb417c4,uVar2);
  iVar1 = func_0x0c4c81c0(*(undefined4 *)(*unaff_r4 + 4),1);
  puVar3 = (undefined4 *)*unaff_r4;
  if (iVar1 == 0) {
    func_0x0c4c8ef0(puVar3[3],puVar3[1],0xe,0);
  }
  else {
    func_0x0c4c8ef0(puVar3[3],*puVar3,0xe,0);
  }
  uVar4 = *(undefined4 *)(*unaff_r4 + 0x10);
  uVar2 = FUN_0c125c38(0x2cb99ab4);
  FUN_0c988688(uVar4,0x2cb417c4,uVar2);
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x10),*(undefined4 *)(*unaff_r4 + 0xc),0xe,0);
  return;
}


