// FUN_0c81d74c @ 0xc81d74c  (thumb)

void FUN_0c81d74c(int param_1,undefined4 param_2)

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
  if ((piVar7 == (int *)0x0) || ((char)piVar7[1] == '\0')) {
    return;
  }
  if (((*(char *)((int)piVar7 + 5) != '\0') || (*piVar7 == 0)) ||
     (pcVar2 = (char *)func_0x0c595db0(param_2), pcVar2 == (char *)0x0)) {
FUN_0c81d788:
    return;
  }
  cVar1 = *pcVar2;
  puVar8 = *(undefined4 **)(pcVar2 + 4);
  iVar3 = FUN_0c81e09c();
  if (cVar1 == '\a') {
                    /* WARNING: Could not recover jumptable at 0x0c81d786. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar3 + 0x20))((uint)puVar8 & 0xff);
    return;
  }
  iVar4 = FUN_0c81e0f4();
  *(undefined1 *)(iVar4 + 0x1a) = 0;
  switch(cVar1) {
  case '\0':
    switch(*(undefined2 *)*puVar8) {
    case 0x101:
FUN_0c81d8d6:
      UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0x6c);
      break;
    case 0x102:
                    /* WARNING: Could not recover jumptable at 0x0c81d92a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar3 + 0x2c))(puVar8,0,0);
      return;
    case 0x103:
FUN_0c81d8d0:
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
FUN_0c81d8cc:
      uVar6 = 1;
code_r0x0c81d7c6:
                    /* WARNING: Could not recover jumptable at 0x0c81d7d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar3 + 0x24))(puVar8,uVar6);
      return;
    default:
      goto FUN_0c81d788;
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
    switch(*(undefined2 *)*puVar8) {
    case 0x101:
      goto FUN_0c81d8d6;
    case 0x102:
      goto FUN_0c81d8d0;
    case 0x103:
      UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0x38);
      break;
    case 0x104:
    case 0x105:
      goto FUN_0c81d8cc;
    default:
      goto FUN_0c81d788;
    }
  case '\x02':
                    /* WARNING: Could not recover jumptable at 0x0c81d806. Too many branches */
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
                    /* WARNING: Could not recover jumptable at 0x0c81d7f6. Too many branches */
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
    goto FUN_0c81d788;
  case '\b':
    uVar6 = 0;
    goto code_r0x0c81d7c6;
  }
                    /* WARNING: Could not recover jumptable at 0x0c81d7dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(puVar8);
  return;
}


