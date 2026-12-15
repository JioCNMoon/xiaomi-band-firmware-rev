// FUN_0cac03fc @ 0xcac03fc  (thumb)

void FUN_0cac03fc(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar5 = *(int *)(param_1 + 0x2c);
  uVar1 = *(undefined2 *)(*(int *)(iVar5 + 0x2f4) + 0xe);
  uVar2 = FUN_0caaf2b4(0x2cd0f060);
  if (3 < uVar2) {
    FUN_0c1e805c(0x2cd0f1a4,0x2ce47680,uVar1,*(undefined1 *)(param_1 + 10),param_2);
  }
  *(undefined1 *)(param_1 + 0xe) = 0;
  uVar1 = *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x2c) + 0x2f4) + 0xe);
  uVar2 = FUN_0caaf2b4(0x2cd0f060);
  if (3 < uVar2) {
    FUN_0c1e805c(0x2cd0f0fc,0x2ce4759c,uVar1,*(undefined1 *)(param_1 + 10),
                 *(undefined4 *)((uint)*(byte *)(param_1 + 0xf) * 4 + 0x2ce476cc),
                 *(undefined4 *)((uint)*(byte *)(param_1 + 0x11) * 4 + 0x2ce476b8),0x2cd0f1ec,
                 0x2cd0f1e0);
  }
  *(undefined1 *)(param_1 + 0xf) = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  iVar3 = (**(code **)(iVar5 + 0x270))(param_1,0);
  if ((iVar3 != 0) && (iVar4 = FUN_0caaf2b4(0x2cd0f060), iVar4 != 0)) {
    FUN_0c1e805c(0x2cd0f140,0x2ce4759c,uVar1,*(undefined1 *)(param_1 + 10),iVar3);
  }
  FUN_0c1e80b8(*(undefined4 *)(iVar5 + 0x2f0));
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_0c1e7398();
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  FUN_0c1e80ec(*(undefined4 *)(iVar5 + 0x2f0));
  cVar6 = *(char *)(param_1 + 10);
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x20) = 0;
  switch(cVar6) {
  case '\x01':
    if (*(char *)(param_1 + 0x12) == '\x02') {
      cVar6 = '\x02';
    }
    break;
  default:
    cVar6 = '\0';
    break;
  case '\x03':
  case '\x04':
    break;
  case '\x06':
    cVar6 = '\x05';
    break;
  case '\b':
    cVar6 = '\x06';
    break;
  case '\t':
    cVar6 = '\a';
    break;
  case '\n':
    cVar6 = '\b';
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  if (*(char *)(param_1 + 0xe) == '\0') {
    iVar3 = *(int *)(param_1 + 0x2c);
    uVar1 = *(undefined2 *)(*(int *)(iVar3 + 0x2f4) + 0xe);
    FUN_0c1e80b8(*(undefined4 *)(iVar3 + 0x2f0));
    if (*(int *)(param_1 + 0x28) != 0) {
      uVar2 = FUN_0caaf2b4(0x2cd0f060);
      if (4 < uVar2) {
        FUN_0c1e805c(0x2cd0f170,0x2ce4769c,uVar1,*(undefined1 *)(param_1 + 10),
                     *(undefined1 *)(param_1 + 0x14));
      }
      FUN_0c914ef4(*(undefined4 *)(param_1 + 0x28));
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      FUN_0c914ef4();
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    FUN_0c1e80ec(*(undefined4 *)(iVar3 + 0x2f0));
  }
  if ((UNRECOVERED_JUMPTABLE != (code *)0x0) && (cVar6 != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x0cac04b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(iVar5 + 0x2f4),cVar6);
    return;
  }
  return;
}


