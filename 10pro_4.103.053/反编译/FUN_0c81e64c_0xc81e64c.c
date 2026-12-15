// FUN_0c81e64c @ 0xc81e64c  (thumb)

void FUN_0c81e64c(int param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *puVar8;
  
  piVar7 = *(int **)(param_1 + 0xc);
  if ((piVar7 == (int *)0x0) || (*piVar7 == 0)) {
    return;
  }
  if ((*(char *)((int)piVar7 + 0x31) != '\0') ||
     (pcVar2 = (char *)func_0x0c595db0(param_2), pcVar2 == (char *)0x0)) {
FUN_0c81e666:
    return;
  }
  cVar1 = *pcVar2;
  puVar8 = *(undefined4 **)(pcVar2 + 4);
  iVar3 = FUN_0c81e09c();
  if (cVar1 == '\a') {
                    /* WARNING: Could not recover jumptable at 0x0c81e692. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar3 + 0x20))((uint)puVar8 & 0xff);
    return;
  }
  iVar4 = FUN_0c81e0f4();
  *(undefined1 *)(iVar4 + 0x1a) = 0;
  switch(cVar1) {
  case '\0':
    if ((puVar8 == (undefined4 *)0x0) || ((undefined2 *)*puVar8 == (undefined2 *)0x0)) {
      FUN_0ca4ef40(3,0,0x2ccafc48,0x2ccc1534,0x2cdec4f4);
      return;
    }
    switch(*(undefined2 *)*puVar8) {
    case 0x101:
FUN_0c81e7fa:
      UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0x6c);
      break;
    case 0x102:
                    /* WARNING: Could not recover jumptable at 0x0c81e866. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar3 + 0x2c))(puVar8,0,0);
      return;
    case 0x103:
FUN_0c81e7f4:
      UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0x34);
      break;
    case 0x104:
      UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0x48);
      break;
    case 0x105:
    case 0x106:
    case 0x10b:
      UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 100);
      break;
    case 0x107:
    case 0x10f:
    case 0x110:
FUN_0c81e7f0:
      uVar6 = 1;
code_r0x0c81e6cc:
                    /* WARNING: Could not recover jumptable at 0x0c81e6d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar3 + 0x24))(puVar8,uVar6);
      return;
    default:
      goto FUN_0c81e666;
    case 0x10a:
    case 0x10e:
      UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0x3c);
      break;
    case 0x10c:
      UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0x40);
      break;
    case 0x10d:
      UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0x60);
      break;
    case 0x111:
    case 0x112:
    case 0x113:
    case 0x114:
    case 0x115:
    case 0x116:
    case 0x117:
      UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0x58);
      break;
    case 0x118:
    case 0x119:
    case 0x11a:
      UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0x54);
      break;
    case 0x11b:
      UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0x68);
      break;
    case 0x11c:
      UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0x5c);
      break;
    case 0x11d:
      UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0x44);
      break;
    case 0x11e:
      UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0x4c);
      break;
    case 0x11f:
    case 0x120:
      UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0x50);
      break;
    case 0x121:
    case 0x122:
    case 0x123:
    case 0x124:
    case 0x125:
      UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0x78);
    }
    break;
  case '\x01':
    if ((puVar8 == (undefined4 *)0x0) || ((undefined2 *)*puVar8 == (undefined2 *)0x0)) {
      FUN_0ca4ef40(3,0,0x2ccafc6c,0x2ccc1534,0x2cdec4d8);
      return;
    }
    switch(*(undefined2 *)*puVar8) {
    case 0x101:
      goto FUN_0c81e7fa;
    case 0x102:
      goto FUN_0c81e7f4;
    case 0x103:
      UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0x38);
      break;
    case 0x104:
    case 0x105:
      goto FUN_0c81e7f0;
    default:
      goto FUN_0c81e666;
    }
  case '\x02':
                    /* WARNING: Could not recover jumptable at 0x0c81e70c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar3 + 0xc))();
    return;
  case '\x03':
    UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0x10);
    break;
  case '\x04':
    puVar5 = puVar8;
    if (puVar8 != (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x1;
    }
                    /* WARNING: Could not recover jumptable at 0x0c81e6fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar3 + 0x18))(puVar5,puVar8);
    return;
  case '\x05':
    UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0x14);
    break;
  case '\x06':
    UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0x1c);
    break;
  default:
    goto FUN_0c81e666;
  case '\b':
    uVar6 = 0;
    goto code_r0x0c81e6cc;
  }
                    /* WARNING: Could not recover jumptable at 0x0c81e6e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(puVar8);
  return;
}


