// FUN_0c26f240 @ 0xc26f240  (thumb)

undefined4 FUN_0c26f240(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 auStack_78 [56];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  iVar1 = FUN_0c111e9c(param_1,auStack_78);
  if (iVar1 != -1) {
    *param_3 = uStack_40;
    param_3[1] = uStack_3c;
    return 0;
  }
  puVar2 = (undefined4 *)FUN_0c1245bc();
  uVar3 = FUN_0c1306fc(*puVar2);
  FUN_0c2747fc(param_2,0x2cb483e4,uVar3);
  return 1;
}


