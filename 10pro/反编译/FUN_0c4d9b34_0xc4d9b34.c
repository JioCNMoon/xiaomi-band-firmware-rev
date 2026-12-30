// FUN_0c4d9b34 @ 0xc4d9b34  (thumb)

void FUN_0c4d9b34(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  longlong lVar5;
  
  puVar3 = *(undefined4 **)(param_1 + 0xc);
  uVar4 = *(undefined4 *)(param_1 + 4);
  cVar1 = FUN_0c4ba58c(2);
  if ((((*(char *)(puVar3 + 1) != '\x02') && (cVar1 == '\0')) &&
      (iVar2 = FUN_0c4f7e94(puVar3[7],0x26), iVar2 == 0)) &&
     (iVar2 = FUN_0c4cd8b8(*puVar3), iVar2 != 0)) {
    iVar2 = FUN_0c4d3774(*puVar3);
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cbb8f98,0x2cb7aa24,0x2cd2a46c,param_4);
      return;
    }
    FUN_0c4d5604(puVar3[8]);
    puVar3[8] = iVar2;
  }
  if ((iRam20114be0 != 0) && (lVar5 = FUN_0c4ba58c(5), lVar5 == 0x81)) {
    FUN_0c9a0c68(iRam20114be0);
    FUN_0c4d8570(iRam20114be0,puVar3);
    return;
  }
  FUN_0c130d20(6,0x2cbb8fb8,0x2cb7aa24,0x2cd2a46c,param_4);
  FUN_0c9a0c68(uVar4);
  FUN_0c4d97cc(uVar4,puVar3,1);
  uVar4 = func_0x0c4c7ed0(&UNK_0c597e11,600,puVar3);
  func_0x0c4c7a28(uVar4,1);
  return;
}


