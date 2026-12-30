// FUN_0c6329b4 @ 0xc6329b4  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c6329b4(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  ushort uStack_9a;
  int aiStack_98 [5];
  undefined2 uStack_84;
  undefined1 auStack_80 [40];
  undefined1 auStack_58 [64];
  
  func_0x0c4c8980(auStack_80,0,0x28);
  func_0x0c4c8980(auStack_58,0,0x40);
  aiStack_98[1] = 0;
  aiStack_98[2] = 0;
  aiStack_98[3] = 0;
  aiStack_98[4] = 0;
  aiStack_98[0] = 0;
  uStack_9a = 0;
  uStack_84 = 0;
  FUN_0c2e8f68(param_2,aiStack_98 + 1);
  FUN_0c12a810(0x2cc090ec,aiStack_98 + 1);
  if (param_3 != 1) {
    uVar1 = FUN_0c2efcc8(param_1,param_2,0);
    FUN_0c12a810(0x2cc09168,uVar1);
    uVar1 = FUN_0c2efd10(param_1,param_2,0);
    FUN_0c12a810(0x2cc09184,uVar1);
    uVar1 = FUN_0c2efde4(param_1,param_2,0);
    FUN_0c12a810(0x2cc0919c,uVar1);
    uVar2 = FUN_0c2efda0(param_1,param_2,0);
    if (uVar2 < 3) {
      uVar1 = *(undefined4 *)(uVar2 * 4 + 0x2cd48618);
    }
    else {
      uVar1 = 0x2cb85508;
    }
    FUN_0c12a810(0x2cc091b4,uVar1);
    uVar1 = FUN_0c2efd58(param_1,param_2,0);
    FUN_0c12a810(0x2cc091d0,uVar1);
    return;
  }
  FUN_0c2efad0(param_1,param_2,auStack_58,0x40);
  FUN_0c12a810(0x2cc09104,auStack_58);
  func_0x0c4c8980(auStack_58,0,0x40);
  FUN_0c2efc04(param_1,param_2,auStack_58);
  FUN_0c12a810(0x2cc09118,auStack_58);
  uVar1 = FUN_0c2efb50(param_1,param_2);
  FUN_0c12a810(0x2cc09130,uVar1);
  uVar1 = FUN_0c2efa90(param_1,param_2);
  FUN_0c12a810(0x2cc0914c,uVar1);
  uVar1 = FUN_0c2efcc8(param_1,param_2,1);
  FUN_0c12a810(0x2cc09168,uVar1);
  uVar1 = FUN_0c2efd10(param_1,param_2,1);
  FUN_0c12a810(0x2cc09184,uVar1);
  uVar1 = FUN_0c2efde4(param_1,param_2,1);
  FUN_0c12a810(0x2cc0919c,uVar1);
  uVar2 = FUN_0c2efda0(param_1,param_2,1);
  if (uVar2 < 3) {
    uVar1 = *(undefined4 *)(uVar2 * 4 + 0x2cd48618);
  }
  else {
    uVar1 = 0x2cb85508;
  }
  FUN_0c12a810(0x2cc091b4,uVar1);
  uVar1 = FUN_0c2efd58(param_1,param_2,1);
  FUN_0c12a810(0x2cc091d0,uVar1);
  FUN_0c2efb84(param_1,param_2,aiStack_98,&uStack_9a,&UNK_0c3c4519);
  if ((uStack_9a != 0) && (FUN_0c12a810(0x2cc091f4), uStack_9a != 0)) {
    iVar4 = 0;
    iVar3 = 0;
    do {
      FUN_0c2e9580(aiStack_98[0] + iVar4,auStack_80,0x28);
      FUN_0c12a810(0x2cc0920c,iVar3,auStack_80);
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x14;
    } while (iVar3 < (int)(uint)uStack_9a);
  }
  aod_alarm_cb(aiStack_98[0]);
  return;
}


