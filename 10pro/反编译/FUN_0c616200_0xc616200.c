// FUN_0c616200 @ 0xc616200  (thumb)

void FUN_0c616200(int param_1,int param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  byte bVar5;
  bool bVar6;
  
  iVar2 = *(int *)(param_1 + 0x10);
  if (2 < *(byte *)(iVar2 + 0x4d)) {
    *(byte *)(param_2 + 5) = *(byte *)(param_2 + 5) & 0xc0 | *(byte *)(iVar2 + 0x4c) & 0x18;
    return;
  }
  bVar5 = *(byte *)(param_3 + 5) & 0xe7;
  *(byte *)(param_3 + 5) = bVar5;
  switch(*(undefined1 *)(param_3 + 4)) {
  case 5:
  case 6:
  case 8:
  case 10:
  case 0x26:
    switch(*(undefined1 *)(param_3 + 4)) {
    case 5:
      puVar4 = (undefined4 *)(param_3 + 0x1c);
      break;
    case 6:
    case 0x26:
      puVar4 = (undefined4 *)(param_3 + 8);
      break;
    case 7:
code_r0x0c6162fe:
      puVar4 = (undefined4 *)(param_3 + 0x10);
      break;
    case 8:
      puVar4 = (undefined4 *)(param_3 + 0x28);
      break;
    default:
      uRam00000000 = *(undefined4 *)(iVar2 + 100);
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc616328);
      (*pcVar1)();
    case 10:
      puVar4 = (undefined4 *)(param_3 + 0x50);
    }
    *puVar4 = *(undefined4 *)(iVar2 + 100);
    *(int *)(iVar2 + 100) = param_3;
    break;
  case 7:
    if (*(short *)(param_3 + 6) != 0) goto code_r0x0c6162fe;
    if ((*(int *)(param_3 + 0xc) != 0) && ((*(byte *)(*(int *)(param_3 + 0xc) + 5) & 0x18) != 0)) {
      FUN_0c6148d4();
      bVar5 = *(byte *)(param_3 + 5);
    }
  case 4:
  case 0x14:
    *(byte *)(param_3 + 5) = bVar5 | 0x20;
    break;
  case 9:
    piVar3 = *(int **)(param_3 + 8);
    bVar6 = piVar3 == (int *)(param_3 + 0x10);
    if (bVar6) {
      bVar5 = bVar5 | 0x20;
    }
    if (bVar6) {
      *(byte *)(param_3 + 5) = bVar5;
    }
    if (((int)((uint)*(byte *)(piVar3 + 2) << 0x19) < 0) && ((*(byte *)(*piVar3 + 5) & 0x18) != 0))
    {
      FUN_0c6148d4();
    }
  }
  if ((*(byte *)(param_2 + 5) & 6) == 0) {
    return;
  }
  *(byte *)(param_3 + 5) = *(byte *)(param_3 + 5) & 0xf8 | 2;
  return;
}


