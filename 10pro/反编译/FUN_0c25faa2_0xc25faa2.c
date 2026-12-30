// FUN_0c25faa2 @ 0xc25faa2  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c31fe32) */

undefined4 FUN_0c25faa2(int *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r6;
  char *unaff_r8;
  undefined1 in_stack_00000000;
  uint in_stack_00000004;
  undefined4 in_stack_ffffffe4;
  uint uVar4;
  
  pcVar1 = pcRam200c9ae0;
  if ((param_1 == (int *)0x0) || (*param_1 != 0x7e117a1e)) {
    return 3;
  }
  if (param_1[2] != 0) {
    return 2;
  }
  switch(in_stack_00000000) {
  case 1:
    switch(in_stack_00000004) {
    case 2:
      if (param_1[0x1e] == 0) {
        iVar2 = FUN_0c23d9f4(0,0,0,1);
        param_1[0x1e] = iVar2;
joined_r0x0c25fbec:
        if (iVar2 == 0) {
          return 4;
        }
      }
      break;
    case 3:
      break;
    case 4:
      if (param_1[0x20] == 0) {
        param_1[0x21] = 8;
        iVar2 = (*pcVar1)(8,0x5c);
        param_1[0x22] = 0;
        param_1[0x20] = iVar2;
        goto joined_r0x0c25fbec;
      }
      break;
    case 5:
      iVar2 = FUN_0c239f48(param_1 + 6,0x67);
      if (iVar2 != 0) {
        return 4;
      }
      break;
    case 6:
      return 5;
    case 7:
      if (param_1[0x1f] == 0) {
        iVar2 = FUN_0c249c78();
        param_1[0x1f] = iVar2;
        goto joined_r0x0c25fbec;
      }
      break;
    default:
      goto LAB_0c25fb50;
    }
    param_1[1] = param_1[1] | 1 << (in_stack_00000004 & 0xff);
    break;
  case 2:
    iVar2 = in_stack_00000004 - 2;
    param_1[1] = param_1[1] & ~(1 << (in_stack_00000004 & 0xff));
    uVar3 = 0xc25fb20;
    switch(iVar2) {
    case 0:
FUN_0c31fb76:
      *(char *)(unaff_r6 + 4) = (char)uVar3;
      uVar4 = CONCAT31((int3)((uint)uVar3 >> 8),0x59);
      FUN_0c172578(0xf5,1);
      if (*unaff_r8 == '\0') {
        FUN_0c130d20(7,0x2cb5fc2c,0xf5,1,uVar4 & 0xff,uVar4 >> 8 & 0xff,uVar4 >> 0x10 & 0xff,
                     uVar4 >> 0x18);
      }
      *(undefined1 *)(unaff_r6 + 4) = 0;
      uVar4 = 0x40;
      FUN_0c172578(0xfe,1);
      if (*unaff_r8 == '\0') {
        FUN_0c130d20(7,0x2cb5fc2c,0xfe,1,uVar4 & 0xff,uVar4 >> 8 & 0xff,uVar4 >> 0x10 & 0xff,
                     uVar4 >> 0x18);
      }
      *(undefined1 *)(unaff_r6 + 4) = 0;
      uVar4 = 0x20;
      FUN_0c172578(0x33,1);
      if (*unaff_r8 == '\0') {
        FUN_0c130d20(7,0x2cb5fc2c,0x33,1,uVar4 & 0xff,uVar4 >> 8 & 0xff,uVar4 >> 0x10 & 0xff,
                     uVar4 >> 0x18);
      }
      *(undefined1 *)(unaff_r6 + 4) = 0;
      uVar4 = 0x38;
      FUN_0c172578(0xab,1);
      if (*unaff_r8 == '\0') {
        FUN_0c130d20(7,0x2cb5fc2c,0xab,1,uVar4 & 0xff,uVar4 >> 8 & 0xff,uVar4 >> 0x10 & 0xff,
                     uVar4 >> 0x18);
      }
      *(undefined1 *)(unaff_r6 + 4) = 0;
      uVar4 = 0xe0;
      FUN_0c172578(0xfe,1);
      if (*unaff_r8 == '\0') {
        FUN_0c130d20(7,0x2cb5fc2c,0xfe,1,uVar4 & 0xff,uVar4 >> 8 & 0xff,uVar4 >> 0x10 & 0xff,
                     uVar4 >> 0x18);
      }
      *(undefined1 *)(unaff_r6 + 4) = 0;
      uVar4 = 0xd0;
      FUN_0c172578(0x32,1);
      if (*unaff_r8 == '\0') {
        FUN_0c130d20(7,0x2cb5fc2c,0x32,1,uVar4 & 0xff,uVar4 >> 8 & 0xff,uVar4 >> 0x10 & 0xff,
                     uVar4 >> 0x18);
      }
      uVar4 = 0;
      *(undefined1 *)(unaff_r6 + 4) = 0;
      FUN_0c172578(0xfe,1);
      if (*unaff_r8 == '\0') {
        FUN_0c130d20(7,0x2cb5fc2c,0xfe,1,uVar4 & 0xff,uVar4 >> 8 & 0xff,uVar4 >> 0x10 & 0xff,
                     uVar4 >> 0x18);
      }
      FUN_0c130d20(1,0x2cb5fce8);
      *(undefined1 *)param_1 = 0;
      return 0;
    case 1:
    case 3:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 2:
      goto FUN_0c31fb64;
    case 4:
      break;
    case 5:
      *(short *)(in_stack_00000004 + 10) = (short)unaff_r6;
      break;
    default:
      goto LAB_0c25fb50;
    }
    in_stack_00000004 = 0x5a;
    in_stack_ffffffe4 = 0;
    *(undefined1 *)(unaff_r6 + 4) = 0;
    iVar2 = 0xf4;
FUN_0c31fb64:
    uVar4 = CONCAT31((int3)((uint)in_stack_ffffffe4 >> 8),(char)in_stack_00000004);
    FUN_0c172578(iVar2,1);
    if (*unaff_r8 == '\0') {
      FUN_0c130d20(7,0x2cb5fc2c,0xf4,1,uVar4 & 0xff,uVar4 >> 8 & 0xff,uVar4 >> 0x10 & 0xff,
                   uVar4 >> 0x18);
    }
    uVar3 = 0;
    goto FUN_0c31fb76;
  case 3:
    param_1[3] = in_stack_00000004;
    break;
  case 4:
    param_1[4] = in_stack_00000004;
    break;
  case 5:
    param_1[5] = in_stack_00000004;
    break;
  default:
LAB_0c25fb50:
    return 1;
  }
  return 0;
}


