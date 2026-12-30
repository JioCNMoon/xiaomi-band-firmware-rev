// FUN_0c78b5ca @ 0xc78b5ca  (thumb)

undefined4 * FUN_0c78b5ca(int *param_1,undefined2 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  code *pcVar4;
  
  iVar1 = FUN_0c12893c(*param_2);
  if (iVar1 != 0) {
    return (undefined4 *)0xffffffff;
  }
  puVar2 = (undefined4 *)*param_1;
  if (puVar2 != (undefined4 *)0x0) {
    pcVar4 = (code *)*puVar2;
    if (pcVar4 != (code *)0x0) {
      uVar3 = FUN_0c12895c(*(undefined4 *)(param_2 + 2));
      puVar2 = (undefined4 *)(*pcVar4)(param_2 + 4,uVar3);
      return puVar2;
    }
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}


