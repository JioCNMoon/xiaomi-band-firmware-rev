// FUN_0c280c50 @ 0xc280c50  (thumb)

int FUN_0c280c50(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  
  if (param_2 == 0) {
    return 6;
  }
  if (param_1 == (int *)0x0) {
    return 0x28;
  }
  bVar2 = false;
  param_2 = param_2 + 4;
  puVar5 = (uint *)param_1[8];
  do {
    uVar3 = (uint)*(byte *)(param_2 + -4);
    switch(uVar3) {
    case 4:
      iVar6 = FUN_0c280a1c(param_1,*(undefined2 *)(param_2 + -2));
      if (iVar6 == 0) {
        bVar2 = true;
        puVar7 = (uint *)param_1[8];
        goto code_r0x0c280d06;
      }
      goto code_r0x0c280c98;
    default:
      iVar6 = 0;
      param_1[8] = (int)puVar5;
code_r0x0c280c98:
      if (!bVar2) {
        return iVar6;
      }
      if (param_1[5] != 0) {
        if (*param_1 != 0) {
          (**(code **)(param_1[7] + 8))();
        }
        *param_1 = 0;
      }
      param_1[8] = 0;
      param_1[9] = 0;
      return iVar6;
    case 8:
    case 9:
      iVar6 = 0x18;
      puVar7 = (uint *)((int)puVar5 + 1);
      uVar4 = (uint)(byte)*puVar5;
      break;
    case 0xc:
    case 0xd:
      puVar7 = (uint *)((int)puVar5 + 2);
      iVar6 = 0x10;
      uVar4 = ((ushort)*puVar5 & 0xff) << 8 | (uint)(ushort)((ushort)*puVar5 >> 8);
      break;
    case 0xe:
    case 0xf:
      iVar6 = 0x10;
      puVar7 = (uint *)((int)puVar5 + 2);
      uVar4 = (uint)(ushort)*puVar5;
      break;
    case 0x10:
    case 0x11:
      puVar7 = puVar5 + 1;
      uVar4 = *puVar5;
      iVar6 = 0;
      uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
              uVar4 >> 0x18;
      break;
    case 0x12:
    case 0x13:
      iVar6 = 0;
      puVar7 = puVar5 + 1;
      uVar4 = *puVar5;
      break;
    case 0x14:
    case 0x15:
      puVar7 = (uint *)((int)puVar5 + 3);
      iVar6 = 8;
      uVar4 = (uint)*(byte *)((int)puVar5 + 1) << 8 | (uint)(byte)*puVar5 << 0x10 |
              (uint)*(byte *)((int)puVar5 + 2);
      break;
    case 0x16:
    case 0x17:
      puVar7 = (uint *)((int)puVar5 + 3);
      uVar4 = (uint)*(byte *)((int)puVar5 + 1) << 8 | (uint)*(byte *)((int)puVar5 + 2) << 0x10 |
              (uint)(byte)*puVar5;
      iVar6 = 8;
      break;
    case 0x18:
    case 0x19:
      puVar7 = (uint *)((int)puVar5 + (uint)*(byte *)(param_2 + -3));
      if (puVar7 <= (uint *)param_1[9]) {
        if (uVar3 == 0x18) {
          func_0x0c4c8db0((uint)*(ushort *)(param_2 + -2) + param_3,puVar5,
                          (uint)*(byte *)(param_2 + -3),puVar5,param_4);
        }
        goto code_r0x0c280d06;
      }
      iVar6 = 0x55;
      goto code_r0x0c280c98;
    }
    cVar1 = *(char *)(param_2 + -3);
    if ((int)(uVar3 << 0x1f) < 0) {
      uVar4 = (int)(uVar4 << iVar6) >> iVar6;
    }
    uVar3 = (uint)*(ushort *)(param_2 + -2);
    if (cVar1 == '\x02') {
      *(short *)(param_3 + uVar3) = (short)uVar4;
    }
    else if ((cVar1 == '\x04') || (cVar1 != '\x01')) {
      *(uint *)(param_3 + uVar3) = uVar4;
    }
    else {
      *(char *)(param_3 + uVar3) = (char)uVar4;
    }
code_r0x0c280d06:
    param_2 = param_2 + 4;
    puVar5 = puVar7;
  } while( true );
}


