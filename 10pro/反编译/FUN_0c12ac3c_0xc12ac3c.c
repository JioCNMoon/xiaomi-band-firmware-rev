// FUN_0c12ac3c @ 0xc12ac3c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c12ad3c) */

undefined4 * FUN_0c12ac3c(char *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 extraout_r1;
  undefined4 *puVar6;
  int iVar7;
  
  if (param_1 == (char *)0x0) {
    FUN_0c124180(0x2cb2a068,0xd6);
    iVar7 = Invalid();
    iVar3 = FUN_0c12ac3c(extraout_r1);
    if (-1 < iVar3) {
      puVar2 = (undefined4 *)screen_init(0x84);
      if (puVar2 == (undefined4 *)0x0) {
        iVar4 = 0xc;
      }
      else {
        iVar4 = lv_cache_entry_dec_ref(iVar7);
        if (-1 < iVar4) {
          *puVar2 = 0;
          if (*(int *)(iVar7 + 0x19c) == 0) {
            *(undefined4 **)(iVar7 + 0x19c) = puVar2;
          }
          else {
            **(undefined4 **)(iVar7 + 0x1a0) = puVar2;
          }
          *(undefined4 **)(iVar7 + 0x1a0) = puVar2;
          FUN_0c12697c(iVar7);
          FUN_0c1269d8(puVar2 + 1);
          puVar6 = puVar2 + 0xf;
          puVar2[7] = 0;
          puVar2[8] = 0;
          puVar2[10] = &UNK_0c12aebc;
          puVar2[0xb] = puVar6;
          puVar2[0xd] = puVar6;
          puVar2[0xe] = puVar6;
          *(short *)(puVar2 + 0x1f) = (short)iVar3;
          puVar2[0xc] = puVar2 + 0x1f;
          puVar2[6] = 0;
          *(undefined1 *)((int)puVar2 + 0x7e) = 0xc;
          puVar2[9] = 0;
          return puVar2;
        }
        aod_alarm_cb(puVar2);
        iVar4 = -iVar4;
      }
      piVar5 = (int *)FUN_0c1245bc();
      *piVar5 = iVar4;
    }
    return (undefined4 *)0x0;
  }
  cVar1 = *param_1;
  if (cVar1 == '\0') {
    return (undefined4 *)0x0;
  }
  puVar2 = (undefined4 *)0x0;
  iVar7 = 0;
  do {
    if (cVar1 == '+') {
      if (iVar7 == 2) {
        puVar2 = (undefined4 *)((uint)puVar2 & 0x508 | 0x27);
      }
      else if (iVar7 == 4) {
        puVar2 = (undefined4 *)((uint)puVar2 & 0x508 | 0x17);
      }
      else {
        if (iVar7 != 1) goto LAB_0c12ac88;
        puVar2 = (undefined4 *)((uint)puVar2 & 0x508 | 3);
      }
    }
    else {
      if (0x17 < (byte)(cVar1 + 0x9fU)) {
LAB_0c12ac88:
        puVar2 = (undefined4 *)FUN_0c1245bc(puVar2);
        *puVar2 = 0x16;
        return (undefined4 *)0xffffffff;
      }
      switch(cVar1) {
      case 'a':
        if (iVar7 != 0) goto LAB_0c12ac88;
        puVar2 = (undefined4 *)0x116;
        iVar7 = 4;
        break;
      case 'b':
        if (iVar7 == 0) goto LAB_0c12ac88;
        puVar2 = (undefined4 *)((uint)puVar2 & 0xfffffeff);
        break;
      default:
        goto LAB_0c12ac88;
      case 'e':
        if (iVar7 == 0) goto LAB_0c12ac88;
        puVar2 = (undefined4 *)((uint)puVar2 | 0x400);
        break;
      case 'm':
        if (iVar7 != 1) goto LAB_0c12ac88;
        break;
      case 'r':
        if (iVar7 != 0) goto LAB_0c12ac88;
        puVar2 = (undefined4 *)0x101;
        iVar7 = 1;
        break;
      case 't':
        if (iVar7 == 0) goto LAB_0c12ac88;
        puVar2 = (undefined4 *)((uint)puVar2 | 0x100);
        break;
      case 'w':
        if (iVar7 != 0) goto LAB_0c12ac88;
        puVar2 = (undefined4 *)0x126;
        iVar7 = 2;
        break;
      case 'x':
        if (iVar7 == 0) goto LAB_0c12ac88;
        puVar2 = (undefined4 *)((uint)puVar2 | 8);
      }
    }
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    if (cVar1 == '\0') {
      return puVar2;
    }
  } while( true );
}


