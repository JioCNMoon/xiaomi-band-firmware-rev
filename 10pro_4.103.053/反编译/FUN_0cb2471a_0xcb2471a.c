// FUN_0cb2471a @ 0xcb2471a  (thumb)

void FUN_0cb2471a(undefined4 param_1,uint *param_2,undefined1 *param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iStack_20;
  uint uStack_1c;
  undefined1 *puStack_18;
  
  uVar3 = *param_2;
  uStack_1c = uVar3 >> 0x1d | param_2[1] << 3;
  iStack_20 = uVar3 << 3;
  uVar3 = uVar3 & 0x3f;
  if (uVar3 < 0x38) {
    iVar5 = 0x38 - uVar3;
  }
  else {
    iVar5 = 0x78 - uVar3;
  }
  puStack_18 = param_3;
  uVar2 = FUN_0cb23fbc();
  FUN_0cb24698(param_1,param_2,uVar2,iVar5);
  FUN_0cb24698(param_1,param_2,&iStack_20,8);
  puVar4 = param_2 + 1;
  do {
    puVar1 = puVar4 + 1;
    *param_3 = (char)*puVar1;
    param_3[1] = (char)(*puVar1 >> 8);
    param_3[2] = (char)*(undefined2 *)((int)puVar4 + 6);
    param_3[3] = *(undefined1 *)((int)puVar4 + 7);
    param_3 = param_3 + 4;
    puVar4 = puVar1;
  } while (puVar1 != param_2 + 5);
  return;
}


