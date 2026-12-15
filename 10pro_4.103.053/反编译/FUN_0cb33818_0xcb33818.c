// FUN_0cb33818 @ 0xcb33818  (thumb)

uint FUN_0cb33818(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  uVar4 = **(undefined4 **)(param_1 + 8);
  pcVar3 = (code *)(*(undefined4 **)(param_1 + 8))[1];
  puVar5 = param_2;
  (*pcVar3)(uVar4,1,0x2ce98f50,0x2cd19eb4,param_1,param_2);
  uVar2 = (uint)*(byte *)(param_1 + 0x54);
  (*pcVar3)(uVar4,0,0x2ce98f50,0x2cd19864,uVar2);
  if (uVar2 == 0xc) {
    uVar2 = (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0xc),param_2);
  }
  else {
    if (param_2 != (undefined4 *)0x0) {
      uVar1 = *(undefined4 *)(uVar2 * 4 + 0x2ce98f1c);
      *param_2 = uVar1;
      (*pcVar3)(uVar4,0,0x2ce98f50,0x2cd19874,uVar1,puVar5);
    }
    if (uVar2 != 0) {
      uVar2 = 0xffffe4a8 - uVar2;
    }
  }
  (*pcVar3)(uVar4,1,0x2ce98f50,0x2cd19ed8,param_1,param_2,uVar2);
  return uVar2;
}


