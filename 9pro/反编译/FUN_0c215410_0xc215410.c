//  @ 0xc215410  (thumb)

void FUN_0c215410(int param_1)

{
  char cVar1;
  undefined4 *unaff_r4;
  undefined4 *puVar2;
  int unaff_r5;
  undefined4 *unaff_r6;
  char *unaff_r8;
  int *unaff_r10;
  
code_r0x0c215410:
  func_0x0c20eca4(param_1);
  func_0x0c1bef54(unaff_r5,0);
  func_0x0c1bef78(unaff_r5,1);
LAB_0c215424:
  do {
    puVar2 = unaff_r4;
    unaff_r4 = puVar2 + 0xe;
    if (unaff_r6 == unaff_r4) {
      return;
    }
    param_1 = func_0x0c1c073c(*unaff_r4,0);
  } while (param_1 == 0);
  cVar1 = *(char *)(puVar2 + 0x11);
  unaff_r5 = param_1;
  if (cVar1 == '\x02') {
    if (*(char *)(puVar2 + 0x12) != '\x01') goto code_r0x0c215410;
  }
  else if (cVar1 == '\a') {
    if (*(char *)(puVar2 + 0x12) != '\x01') goto code_r0x0c21543c;
  }
  else {
    if (cVar1 != '\0') goto code_r0x0c215410;
    if (*(char *)(puVar2 + 0x12) == '\0') {
      if (((*(ushort *)(param_1 + 0x20) & 1) != 0) && (cRam200caa58 != '\0')) {
        FUN_0c2131ac(puVar2[0x17]);
      }
      if ((code *)puVar2[0x1b] != (code *)0x0) {
        (*(code *)puVar2[0x1b])(param_1,0);
      }
      goto code_r0x0c215410;
    }
    if (((*(ushort *)(param_1 + 0x20) & 1) == 0) && (cRam200caa58 != '\0')) {
      FUN_0c2131ac(puVar2[0x16]);
      if ((code *)puVar2[0x1b] != (code *)0x0) {
        (*(code *)puVar2[0x1b])(param_1,1);
      }
    }
  }
  if (*unaff_r8 == '\0') {
    func_0x0c1c2f3a(param_1);
  }
  else {
    func_0x0c20eca4(param_1);
  }
  func_0x0c1bef78(param_1,0);
  func_0x0c1bef54(param_1,1);
  goto LAB_0c215424;
code_r0x0c21543c:
  if ((int)((uint)*(ushort *)(param_1 + 0x20) << 0x1f) < 0) {
    if ((((*unaff_r10 != 0) && (*(int *)(*unaff_r10 + 0x14) < 1)) && (cRam200caa58 != '\0')) ||
       ((cRam200b5c99 == '\0' && (cRam200caa58 != '\0')))) {
      FUN_0c2131ac(puVar2[0x17]);
    }
  }
  goto code_r0x0c215410;
}


