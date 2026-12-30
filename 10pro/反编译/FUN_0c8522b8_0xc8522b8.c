// FUN_0c8522b8 @ 0xc8522b8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c8522b8(int *param_1,byte *param_2)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    param_2 = *(byte **)(param_2 + 8);
  }
  else {
    param_2 = param_2 + 1;
  }
  pbVar3 = param_2;
  if (*param_2 == 0) {
    iVar5 = 0;
  }
  else {
    do {
      pbVar3 = pbVar3 + 1;
    } while (*pbVar3 != 0);
    iVar5 = (int)pbVar3 - (int)param_2;
  }
  if (*(short *)((int)param_1 + 0xe) != 3) {
    FUN_0c124180(0x2cc8eadc,0x483,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  pbVar3 = (byte *)param_1[2];
  pbVar4 = pbVar3 + *param_1 * 0x20;
  do {
    if (pbVar3 == pbVar4) goto LAB_0c852306;
    if ((*(ushort *)(pbVar3 + 0xe) & 0x400) == 0) {
      FUN_0c124180(0x2cc8eadc,0x7ca);
LAB_0c852346:
      pbVar2 = *(byte **)(pbVar3 + 8);
      do {
        if ((param_2 != pbVar2) && (iVar1 = FUN_0c130b48(param_2,pbVar2,iVar5), iVar1 != 0)) break;
        if (pbVar3 != pbVar4) {
          return ((uint)*(ushort *)(pbVar3 + 0x1e) << 0x1a) >> 0x1f;
        }
LAB_0c852306:
        FUN_0c124180(0x2cc8eadc,0x41e,0);
LAB_0c852312:
        pbVar2 = pbVar3;
      } while (0xd - (uint)pbVar3[0xd] == iVar5);
    }
    else {
      if ((int)((uint)*(ushort *)(pbVar3 + 0xe) << 0x13) < 0) goto LAB_0c852312;
      if (*(int *)pbVar3 == iVar5) goto LAB_0c852346;
    }
    pbVar3 = pbVar3 + 0x20;
  } while( true );
}


