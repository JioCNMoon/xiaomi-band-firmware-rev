// FUN_0c568c3c @ 0xc568c3c  (thumb)

undefined4 FUN_0c568c3c(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int extraout_r1;
  undefined4 uVar3;
  
  FUN_0ca27eb8(*(undefined4 *)(param_1 + 4),param_2,0,0,0);
  if (extraout_r1 < 0) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    uVar3 = 0x2cc31148;
  }
  else {
    uVar1 = FUN_0ca2a76c(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x54),
                         *(undefined2 *)(param_1 + 0x58));
    if (uVar1 == *(ushort *)(param_1 + 0x58)) {
      *(undefined1 *)(param_1 + 0x5d) = 0;
      return 0;
    }
    puVar2 = (undefined4 *)FUN_0ca40254();
    uVar3 = 0x2cc3115c;
  }
  FUN_0ca4ef40(3,0,uVar3,0x2cc3113c,param_1 + 8,*puVar2);
  return 0xffffffff;
}


