// FUN_0c52d414 @ 0xc52d414  (thumb)

void FUN_0c52d414(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 auStack_218 [512];
  
  func_0x0c4c8980(auStack_218,0,0x200);
  if (param_3 == 1) {
    FUN_0c9d5e38(param_1,auStack_218,0x200);
    puVar4 = (undefined4 *)0x2cbc8160;
  }
  else {
    FUN_0c9d5e44();
    puVar4 = (undefined4 *)0x2cbca754;
  }
  iVar2 = func_0x0c4c85b0(auStack_218);
  puVar3 = (undefined4 *)FUN_0c130c04(auStack_218 + iVar2,param_2);
  *puVar3 = *puVar4;
  *(undefined1 *)(puVar3 + 1) = *(undefined1 *)(puVar4 + 1);
  iVar2 = FUN_0c135784(auStack_218,0);
  if (iVar2 == 0) {
    FUN_0c112444(auStack_218);
    FUN_0c130d20(6,0x2cbca75c,0x2cbcb09c,0x2cd2ead8,auStack_218);
  }
  else {
    FUN_0c130d20(3,0x2cbca77c,0x2cbcb09c,0x2cd2ead8,auStack_218);
  }
  if (param_3 != 0) {
    return;
  }
  func_0x0c4c8980(auStack_218,0,0x200);
  FUN_0c9d5e44(param_1,auStack_218,0x200);
  iVar2 = func_0x0c4c85b0(auStack_218);
  puVar4 = (undefined4 *)FUN_0c130c04(auStack_218 + iVar2,param_2);
  uVar1 = uRam2cbc8164;
  *puVar4 = uRam2cbc8160;
  *(undefined1 *)(puVar4 + 1) = uVar1;
  iVar2 = FUN_0c135784(auStack_218,0);
  if (iVar2 != 0) {
    FUN_0c130d20(6,0x2cbca7d4,0x2cbcb09c,0x2cd2ead8,auStack_218);
    return;
  }
  FUN_0c112444(auStack_218);
  FUN_0c130d20(6,0x2cbca7a4,0x2cbcb09c,0x2cd2ead8,auStack_218);
  return;
}


