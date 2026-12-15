// FUN_0c693c44 @ 0xc693c44  (thumb)

void FUN_0c693c44(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_0ca4ef40(6,0,0x2cc633e0,0x2cc61a9c,0x2cdce90c);
  iVar3 = *(int *)(param_1 + 0x48);
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc5defc,0x2cc61a9c,0x2cdce90c);
  }
  else {
    if (*(int *)(iVar3 + 0x90) != 0) {
      *(undefined1 *)(iVar3 + 0x9c) = 0;
      FUN_0c690514();
      *(undefined4 *)(iVar3 + 0x90) = 0;
    }
    iVar1 = FUN_0c6904d0();
    *(int *)(iVar3 + 0x90) = iVar1;
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc63408,0x2cc61a9c,0x2cdce90c);
    }
    else if (*(code **)(iVar1 + 0xc) != (code *)0x0) {
      uVar2 = (**(code **)(iVar1 + 0xc))(iVar1,&UNK_0c693d79,param_2,iVar3);
      *(undefined4 *)(iVar3 + 0x94) = uVar2;
      *(undefined1 *)(iVar3 + 0x9c) = 1;
    }
  }
  return;
}


