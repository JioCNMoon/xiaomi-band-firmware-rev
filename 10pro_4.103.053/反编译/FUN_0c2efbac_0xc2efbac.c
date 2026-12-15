// FUN_0c2efbac @ 0xc2efbac  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c2de014) */

int FUN_0c2efbac(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int iVar7;
  uint *puVar8;
  
  iVar4 = (**(code **)(param_1 + 0x204))(param_1,0x50434c54,param_2,0,param_4);
  if (iVar4 != 0) {
    return iVar4;
  }
  param_1 = param_1 + 0x238;
  if (param_2 == (int *)0x0) {
    return 0x28;
  }
  bVar2 = false;
  iVar4 = 0x2cd9c948;
  puVar6 = (uint *)param_2[8];
  do {
    uVar3 = (uint)*(byte *)(iVar4 + -4);
    switch(uVar3) {
    case 4:
      iVar7 = FUN_0c2ddca8(param_2,*(undefined2 *)(iVar4 + -2));
      if (iVar7 == 0) {
        bVar2 = true;
        puVar8 = (uint *)param_2[8];
        goto code_r0x0c2ddf92;
      }
      goto code_r0x0c2ddf24;
    default:
      iVar7 = 0;
      param_2[8] = (int)puVar6;
code_r0x0c2ddf24:
      if (!bVar2) {
        return iVar7;
      }
      if (param_2[5] != 0) {
        if (*param_2 != 0) {
          (**(code **)(param_2[7] + 8))();
        }
        *param_2 = 0;
      }
      param_2[8] = 0;
      param_2[9] = 0;
      return iVar7;
    case 8:
    case 9:
      iVar7 = 0x18;
      puVar8 = (uint *)((int)puVar6 + 1);
      uVar5 = (uint)(byte)*puVar6;
      break;
    case 0xc:
    case 0xd:
      puVar8 = (uint *)((int)puVar6 + 2);
      iVar7 = 0x10;
      uVar5 = ((ushort)*puVar6 & 0xff) << 8 | (uint)(ushort)((ushort)*puVar6 >> 8);
      break;
    case 0xe:
    case 0xf:
      iVar7 = 0x10;
      puVar8 = (uint *)((int)puVar6 + 2);
      uVar5 = (uint)(ushort)*puVar6;
      break;
    case 0x10:
    case 0x11:
      puVar8 = puVar6 + 1;
      uVar5 = *puVar6;
      iVar7 = 0;
      uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
              uVar5 >> 0x18;
      break;
    case 0x12:
    case 0x13:
      iVar7 = 0;
      puVar8 = puVar6 + 1;
      uVar5 = *puVar6;
      break;
    case 0x14:
    case 0x15:
      puVar8 = (uint *)((int)puVar6 + 3);
      iVar7 = 8;
      uVar5 = (uint)*(byte *)((int)puVar6 + 1) << 8 | (uint)(byte)*puVar6 << 0x10 |
              (uint)*(byte *)((int)puVar6 + 2);
      break;
    case 0x16:
    case 0x17:
      puVar8 = (uint *)((int)puVar6 + 3);
      uVar5 = (uint)*(byte *)((int)puVar6 + 1) << 8 | (uint)*(byte *)((int)puVar6 + 2) << 0x10 |
              (uint)(byte)*puVar6;
      iVar7 = 8;
      break;
    case 0x18:
    case 0x19:
      puVar8 = (uint *)((int)puVar6 + (uint)*(byte *)(iVar4 + -3));
      if (puVar8 <= (uint *)param_2[9]) {
        if (uVar3 == 0x18) {
          func_0x0c595e30((uint)*(ushort *)(iVar4 + -2) + param_1,puVar6,(uint)*(byte *)(iVar4 + -3)
                          ,puVar6,param_4,unaff_r4,unaff_r5,unaff_r6,unaff_r7);
        }
        goto code_r0x0c2ddf92;
      }
      iVar7 = 0x55;
      goto code_r0x0c2ddf24;
    }
    cVar1 = *(char *)(iVar4 + -3);
    if ((int)(uVar3 << 0x1f) < 0) {
      uVar5 = (int)(uVar5 << iVar7) >> iVar7;
    }
    uVar3 = (uint)*(ushort *)(iVar4 + -2);
    if (cVar1 == '\x02') {
      *(short *)(param_1 + uVar3) = (short)uVar5;
    }
    else if ((cVar1 == '\x04') || (cVar1 != '\x01')) {
      *(uint *)(param_1 + uVar3) = uVar5;
    }
    else {
      *(char *)(param_1 + uVar3) = (char)uVar5;
    }
code_r0x0c2ddf92:
    iVar4 = iVar4 + 4;
    puVar6 = puVar8;
  } while( true );
}


