// static_cast @ 0xc625858  (thumb)

void static_cast(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_220 [8];
  int iStack_218;
  
  FUN_0c60c614(param_1,auStack_220);
  do {
    uVar1 = FUN_0c60c4b8(auStack_220,0x200);
    iVar2 = FUN_0c12afd0(uVar1,1,0x200,param_2);
    iStack_218 = iStack_218 + iVar2;
  } while (iVar2 == 0x200);
  FUN_0c60c550(auStack_220);
  return;
}


