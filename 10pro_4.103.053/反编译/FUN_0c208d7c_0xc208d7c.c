// FUN_0c208d7c @ 0xc208d7c  (thumb)

undefined4 FUN_0c208d7c(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  code *pcVar4;
  
  iVar1 = FUN_0ca64e80(param_3[1],param_3[2]);
  if (iVar1 == 0) {
    uVar2 = *param_3;
    pcVar4 = *(code **)(param_1 + 0x18);
    puVar3 = (undefined4 *)FUN_0ca40254();
    (*pcVar4)(param_1,0x2cd8065c,uVar2,0x2cbd90c8,*puVar3);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


