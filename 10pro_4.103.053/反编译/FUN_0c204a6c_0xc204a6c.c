// FUN_0c204a6c @ 0xc204a6c  (thumb)

int FUN_0c204a6c(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  code *pcVar5;
  
  iVar1 = FUN_0c206ce8(param_1,param_3[1]);
  if (iVar1 == 0) {
    iVar2 = -1;
  }
  else {
    iVar2 = FUN_0ca42c98(iVar1,0x1ff);
    if (iVar2 < 0) {
      uVar4 = *param_3;
      pcVar5 = *(code **)(param_1 + 0x18);
      puVar3 = (undefined4 *)FUN_0ca40254();
      (*pcVar5)(param_1,0x2cd8065c,uVar4,0x2cbd9258,*puVar3);
    }
    FUN_0c206d5c(iVar1);
  }
  return iVar2;
}


