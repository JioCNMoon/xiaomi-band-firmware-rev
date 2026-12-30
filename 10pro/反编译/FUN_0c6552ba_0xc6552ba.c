// FUN_0c6552ba @ 0xc6552ba  (thumb)

void FUN_0c6552ba(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  code *pcVar6;
  bool bVar7;
  
  if (*(char *)(param_2 + 0x240) != '\x01') {
    return;
  }
  *(undefined1 *)(param_2 + 0x13) = 1;
  *(undefined1 *)(param_2 + 0x10) = 1;
  *(undefined1 *)(param_2 + 0x240) = 0;
  *(undefined2 *)(param_2 + 0x242) = 0;
  iVar3 = FUN_0c65a47c();
  uVar5 = (ushort)*(byte *)(param_2 + 0x13);
  switch(*(byte *)(param_2 + 0x13)) {
  case 0:
    if (*(int *)(param_2 + 0x23c) == 0xffff) {
      iVar4 = FUN_0c656538(0);
      if (iVar4 == 0xffff) {
        *(undefined1 *)(param_2 + 0x13) = 1;
        if (*(char *)(param_2 + 0x10) != '\0') {
          uVar2 = 0xc;
          *(undefined1 *)(param_2 + 0x10) = 0;
          goto code_r0x0c6553a4;
        }
        goto code_r0x0c65536a;
      }
      cVar1 = *(char *)(param_2 + 0x10);
      *(int *)(param_2 + 0x23c) = iVar4;
      *(undefined1 *)(param_2 + 0x240) = 0;
      *(undefined2 *)(param_2 + 0x242) = 0;
      *(undefined1 *)(param_2 + 0x13) = 1;
    }
    else {
      cVar1 = *(char *)(param_2 + 0x10);
      *(undefined1 *)(param_2 + 0x13) = 1;
    }
    if (cVar1 != '\0') goto code_r0x0c65537e;
code_r0x0c65536a:
    if (iVar3 == 1) {
      iVar3 = FUN_0c654798(param_2);
    }
    else {
      iVar3 = FUN_0c654540();
    }
    uVar2 = (undefined2)iVar3;
    if (iVar3 != 0) goto code_r0x0c6553a4;
    break;
  case 1:
    if (*(char *)(param_2 + 0x10) == '\0') goto code_r0x0c65536a;
code_r0x0c65537e:
    *(undefined1 *)(param_2 + 0x10) = 0;
    break;
  case 2:
    *(undefined2 *)(param_2 + 0x242) = 9;
    *(undefined1 *)(param_2 + 0x13) = 4;
  case 3:
    if (*(char *)(param_2 + 0x240) == '\x01') {
      FUN_0c656650(*(undefined4 *)(param_2 + 0x23c));
      *(undefined1 *)(param_2 + 0x240) = 0;
    }
    uVar5 = 4;
    *(undefined1 *)(param_2 + 0x13) = 4;
code_r0x0c655308:
    bVar7 = *(short *)(param_2 + 0x242) == 9;
    if (bVar7) {
      uVar5 = 0;
    }
    *(undefined1 *)(param_2 + 0x260) = 0;
    if (bVar7) {
      *(ushort *)(param_2 + 0x242) = uVar5;
      uVar2 = 9;
    }
    else {
      uVar2 = 0x901;
    }
    FUN_0c65a2cc();
    *(undefined4 *)(param_2 + 0x10) = 0;
    FUN_0c6566bc(*(undefined4 *)(param_2 + 0x23c));
    pcVar6 = *(code **)(param_2 + 0x14);
    *(undefined4 *)(param_2 + 0x23c) = 0xffff;
    *(undefined1 *)(param_2 + 0x240) = 0;
    *(undefined2 *)(param_2 + 0x242) = 0;
    if ((pcVar6 != (code *)0x0) && (*(int *)(param_2 + 0x18) != 0)) {
      (*pcVar6)(*(int *)(param_2 + 0x18),uVar2,param_2 + 0x24,pcVar6,param_4);
      return;
    }
    return;
  case 4:
    goto code_r0x0c655308;
  default:
    *(undefined2 *)(param_2 + 0x11) = 0;
    return;
  }
  *(undefined1 *)(param_2 + 0x13) = 2;
  iVar3 = FUN_0c65a47c();
  if (iVar3 == 1) {
    uVar2 = *(undefined2 *)(param_2 + 0x266);
    iVar3 = param_2 + 0x268;
  }
  else {
    uVar2 = *(undefined2 *)(param_2 + 0x2c);
    iVar3 = param_2 + 0x2e;
  }
  uVar2 = FUN_0c65a224(iVar3,uVar2,0xc714dbd,param_2);
code_r0x0c6553a4:
  *(undefined2 *)(param_2 + 0x230) = uVar2;
  return;
}


