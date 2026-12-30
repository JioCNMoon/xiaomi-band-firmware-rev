// FUN_0c78b9f0 @ 0xc78b9f0  (thumb)

undefined4 FUN_0c78b9f0(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  pcVar3 = *(code **)(param_1 + 8);
  if (pcVar3 == (code *)0x0) {
    return 0;
  }
  uVar1 = FUN_0c12895c(*(undefined4 *)(param_2 + 4));
  uVar2 = (*pcVar3)(param_2 + 8,uVar1);
  return uVar2;
}


