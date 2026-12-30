// FUN_0c725450 @ 0xc725450  (thumb)

void FUN_0c725450(int param_1,undefined4 param_2)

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
  uVar2 = FUN_0c714708(0x2cc2a054);
  if (3 < uVar2) {
    FUN_0c6427d0(0x2cc2a198,0x2cd9f230,uVar1,*(undefined1 *)(param_1 + 10),param_2);
  }
  *(undefined1 *)(param_1 + 0xe) = 0;
  uVar1 = *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x2c) + 0x2f4) + 0xe);
  uVar2 = FUN_0c714708(0x2cc2a054);
  if (3 < uVar2) {
    FUN_0c6427d0(0x2cc2a0f0,0x2cd9f14c,uVar1,*(undefined1 *)(param_1 + 10),
                 *(undefined4 *)((uint)*(byte *)(param_1 + 0xf) * 4 + 0x2cd9f27c),
                 *(undefined4 *)((uint)*(byte *)(param_1 + 0x11) * 4 + 0x2cd9f268),0x2cc2a1e0,
                 0x2cc2a1d4);
  }
  *(undefined1 *)(param_1 + 0xf) = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  iVar3 = (**(code **)(iVar5 + 0x270))(param_1,0);
  if ((iVar3 != 0) && (iVar4 = FUN_0c714708(0x2cc2a054), iVar4 != 0)) {
    FUN_0c6427d0(0x2cc2a134,0x2cd9f14c,uVar1,*(undefined1 *)(param_1 + 10),iVar3);
  }
  FUN_0c642828(*(undefined4 *)(iVar5 + 0x2f0));
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_0c641dcc();
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  FUN_0c642850(*(undefined4 *)(iVar5 + 0x2f0));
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
    FUN_0c642828(*(undefined4 *)(iVar3 + 0x2f0));
    if (*(int *)(param_1 + 0x28) != 0) {
      uVar2 = FUN_0c714708(0x2cc2a054);
      if (4 < uVar2) {
        FUN_0c6427d0(0x2cc2a164,0x2cd9f24c,uVar1,*(undefined1 *)(param_1 + 10),
                     *(undefined1 *)(param_1 + 0x14));
      }
      FUN_0c5f9cf0(*(undefined4 *)(param_1 + 0x28));
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      FUN_0c5f9cf0();
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    FUN_0c642850(*(undefined4 *)(iVar3 + 0x2f0));
  }
  if ((UNRECOVERED_JUMPTABLE != (code *)0x0) && (cVar6 != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x0c725508. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(iVar5 + 0x2f4),cVar6);
    return;
  }
  return;
}


