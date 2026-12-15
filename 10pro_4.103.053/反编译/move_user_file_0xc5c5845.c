// move_user_file @ 0xc5c5845  (thumb)

/* WARNING: Possible PIC construction at 0x0c5c570c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5c586e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5c5710) */
/* WARNING: Removing unreachable block (ram,0x0c5c5872) */
/* WARNING: Removing unreachable block (ram,0x0c5c588c) */
/* WARNING: Removing unreachable block (ram,0x0c5c5876) */
/* WARNING: Removing unreachable block (ram,0x0c5c587a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void move_user_file(int *param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  int *unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  int **unaff_r7;
  undefined4 unaff_lr;
  uint auStack_20 [2];
  int *piStack_18;
  
  if (*param_2 == '\a') {
    unaff_r5 = (int *)(uint)*(byte *)(_DAT_0c5c5898 + 0x78);
    unaff_r6 = (uint)(unaff_r5 != (int *)0x0);
    unaff_r7 = &piStack_18;
    unaff_lr = 0xc5c5873;
    uVar2 = _DAT_0c5c58a0;
    uVar4 = _DAT_0c5c589c;
    unaff_r4 = param_1;
    register0x00000054 = (BADSPACEBASE *)auStack_20;
    auStack_20[0] = unaff_r6;
    goto SUB_0ca4ef40;
  }
  if (*param_2 != '\x01') {
    return;
  }
  piVar5 = (int *)(uint)*(ushort *)(param_2 + 8);
  uVar4 = _DAT_0c5c5830;
  if (piVar5 < (int *)0x32e) {
    if (piVar5 < (int *)0x325) {
      if (piVar5 != (int *)0x1f7) goto LAB_0c5c571c;
    }
    else if (-1 < (int)((0x163U >> ((int)piVar5 - 0x325U & 0xff)) << 0x1f)) {
LAB_0c5c571c:
      cVar3 = param_2[0x12];
      goto joined_r0x0c5c5768;
    }
LAB_0c5c5702:
    unaff_lr = 0xc5c5711;
    uVar2 = _DAT_0c5c5834;
    unaff_r4 = piVar5;
    unaff_r5 = param_1;
    unaff_r7 = (int **)(auStack_20 + 4);
    register0x00000054 = (BADSPACEBASE *)&piStack_18;
    piStack_18 = piVar5;
    goto SUB_0ca4ef40;
  }
  if (piVar5 + -0xe1 < (int *)0x5) goto LAB_0c5c5702;
  cVar3 = param_2[0x12];
joined_r0x0c5c5768:
  if (cVar3 != '\0') {
    uVar2 = _DAT_0c5c5838;
    goto SUB_0ca4ef40;
  }
  switch(param_2[10]) {
  case '\x02':
  case '\x05':
    cVar3 = '\v';
    goto code_r0x0c5c574a;
  case '\x03':
    break;
  default:
    goto LAB_0c5c574e;
  case '\x06':
  case '\x1c':
    goto code_r0x0c5c5782;
  case '\x18':
    func_0x0c5c5660(param_1);
    uVar2 = uRam0c5c583c;
code_r0x0c5c57b2:
    uVar4 = _DAT_0c5c5830;
SUB_0ca4ef40:
    *(undefined4 *)((int)register0x00000054 + -4) = uVar4;
    *(undefined4 *)((int)register0x00000054 + -8) = uVar2;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_lr;
    *(int ***)((int)register0x00000054 + -0x10) = unaff_r7;
    *(uint *)((int)register0x00000054 + -0x14) = unaff_r6;
    *(int **)((int)register0x00000054 + -0x18) = unaff_r5;
    *(int **)((int)register0x00000054 + -0x1c) = unaff_r4;
    iVar1 = func_0x0ca4efc4();
    if (iVar1 != 0) {
      *(undefined1 **)((int)register0x00000054 + -0x24) =
           (undefined1 *)((int)register0x00000054 + -4);
      func_0x0c9fbb04(6,0,*(undefined4 *)((int)register0x00000054 + -8),
                      (undefined1 *)((int)register0x00000054 + -0x24));
    }
    return;
  }
  if ((param_2[0xb] == '\x01') && (param_2[0x8b] == '\x01')) {
    uVar2 = uRam0c5c5840;
    goto code_r0x0c5c57b2;
  }
code_r0x0c5c5782:
  if (piVar5 < (int *)0x10) {
    switch(piVar5) {
    case (int *)0x1:
    case (int *)0x3:
      cVar3 = '\x02';
      break;
    case (int *)0x2:
code_r0x0c5c5806:
      cVar3 = '\x01';
      break;
    case (int *)0x4:
    case (int *)0x5:
    case (int *)0xf:
      cVar3 = '\x03';
      break;
    case (int *)0x6:
      cVar3 = '\x04';
      break;
    default:
code_r0x0c5c5812:
      cVar3 = '\0';
      break;
    case (int *)0x9:
    case (int *)0xa:
      cVar3 = '\b';
      break;
    case (int *)0xb:
    case (int *)0xd:
    case (int *)0xe:
      cVar3 = '\x05';
      break;
    case (int *)0xc:
code_r0x0c5c580e:
      cVar3 = '\n';
    }
  }
  else {
    if (piVar5 == (int *)0x14d) goto code_r0x0c5c5806;
    if (piVar5 < (int *)0x14e) {
      if (((uint)piVar5 & 0xfffffffd) == 0x131) goto code_r0x0c5c580e;
      cVar3 = (piVar5 == (int *)0xd0) << 1;
    }
    else {
      if (((int *)0x1 < piVar5 + -0xb1) || (iVar1 = func_0x0c924c18(piVar5,2), iVar1 == 0))
      goto code_r0x0c5c5812;
      cVar3 = '\a';
    }
  }
code_r0x0c5c574a:
  *(char *)((int)param_1 + 0x65) = cVar3;
LAB_0c5c574e:
                    /* WARNING: Could not recover jumptable at 0x0c5c575a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x14))(param_1);
  return;
}


