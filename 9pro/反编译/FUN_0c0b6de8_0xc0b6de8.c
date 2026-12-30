// FUN_0c0b6de8 @ 0xc0b6de8  (thumb)

int FUN_0c0b6de8(int param_1,int param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  bool bVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  
  if (param_1 == 0) {
    return 0x28;
  }
  bVar2 = false;
  puVar3 = *(uint **)(param_1 + 0x20);
  param_2 = param_2 + 4;
  do {
    uVar4 = (uint)*(byte *)(param_2 + -4);
    switch(uVar4) {
    case 4:
      iVar7 = FUN_0c0b6cf8(param_1,*(undefined2 *)(param_2 + -2));
      if (iVar7 != 0) goto code_r0x0c0b6eda;
      bVar2 = true;
      puVar6 = *(uint **)(param_1 + 0x20);
      break;
    default:
      iVar7 = 0;
      *(uint **)(param_1 + 0x20) = puVar3;
code_r0x0c0b6eda:
      if (!bVar2) {
        return iVar7;
      }
      FUN_0c0b6dca(param_1);
      return iVar7;
    case 8:
    case 9:
      iVar7 = 0x18;
      puVar6 = (uint *)((int)puVar3 + 1);
      uVar5 = (uint)(byte)*puVar3;
      goto code_r0x0c0b6e68;
    case 0xc:
    case 0xd:
      uVar5 = ((ushort)*puVar3 & 0xff) << 8 | (uint)(ushort)((ushort)*puVar3 >> 8);
      goto code_r0x0c0b6e90;
    case 0xe:
    case 0xf:
      uVar5 = (uint)(ushort)*puVar3;
code_r0x0c0b6e90:
      puVar6 = (uint *)((int)puVar3 + 2);
      iVar7 = 0x10;
code_r0x0c0b6e68:
      if ((int)(uVar4 << 0x1f) < 0) {
        uVar5 = (int)(uVar5 << iVar7) >> iVar7;
      }
      uVar4 = (uint)*(ushort *)(param_2 + -2);
      if (*(char *)(param_2 + -3) == '\x01') {
        *(char *)(param_3 + uVar4) = (char)uVar5;
      }
      else if (*(char *)(param_2 + -3) == '\x02') {
        *(short *)(param_3 + uVar4) = (short)uVar5;
      }
      else {
        *(uint *)(param_3 + uVar4) = uVar5;
      }
      break;
    case 0x10:
    case 0x11:
      uVar5 = *puVar3;
      uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
              uVar5 >> 0x18;
      goto code_r0x0c0b6ea4;
    case 0x12:
    case 0x13:
      uVar5 = *puVar3;
code_r0x0c0b6ea4:
      puVar6 = puVar3 + 1;
      iVar7 = 0;
      goto code_r0x0c0b6e68;
    case 0x14:
    case 0x15:
      uVar5 = (uint)*(byte *)((int)puVar3 + 1) << 8 | (uint)(byte)*puVar3 << 0x10;
      bVar1 = *(byte *)((int)puVar3 + 2);
      goto code_r0x0c0b6ec0;
    case 0x16:
    case 0x17:
      uVar5 = (uint)*(byte *)((int)puVar3 + 1) << 8 | (uint)*(byte *)((int)puVar3 + 2) << 0x10;
      bVar1 = (byte)*puVar3;
code_r0x0c0b6ec0:
      puVar6 = (uint *)((int)puVar3 + 3);
      uVar5 = uVar5 | bVar1;
      iVar7 = 8;
      goto code_r0x0c0b6e68;
    case 0x18:
    case 0x19:
      puVar6 = (uint *)((int)puVar3 + (uint)*(byte *)(param_2 + -3));
      if (*(uint **)(param_1 + 0x24) < puVar6) {
        iVar7 = 0x55;
        goto code_r0x0c0b6eda;
      }
      if (uVar4 == 0x18) {
        func_0x0c4349f0(param_3 + (uint)*(ushort *)(param_2 + -2),puVar3,
                        (uint)*(byte *)(param_2 + -3),(uint)*(ushort *)(param_2 + -2),param_4);
      }
    }
    puVar3 = puVar6;
    param_2 = param_2 + 4;
  } while( true );
}


