// FUN_0c1a8a44 @ 0xc1a8a44  (thumb)

void FUN_0c1a8a44(int param_1,int param_2)

{
  code *pcVar1;
  int *piVar2;
  undefined4 *puVar3;
  byte bVar4;
  bool bVar5;
  
  bVar4 = *(byte *)(param_2 + 5);
  do {
    bVar4 = bVar4 & 0xe7;
    *(byte *)(param_2 + 5) = bVar4;
    switch(*(undefined1 *)(param_2 + 4)) {
    case 5:
    case 6:
    case 8:
    case 10:
    case 0x26:
      switch(*(undefined1 *)(param_2 + 4)) {
      case 5:
        puVar3 = (undefined4 *)(param_2 + 0x1c);
        break;
      case 6:
      case 0x26:
        puVar3 = (undefined4 *)(param_2 + 8);
        break;
      case 7:
code_r0x0c1a8ae8:
        puVar3 = (undefined4 *)(param_2 + 0x10);
        break;
      case 8:
        puVar3 = (undefined4 *)(param_2 + 0x28);
        break;
      default:
        uRam00000000 = *(undefined4 *)(param_1 + 100);
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc1a8b1a);
        (*pcVar1)();
      case 10:
        puVar3 = (undefined4 *)(param_2 + 0x50);
      }
      *puVar3 = *(undefined4 *)(param_1 + 100);
      *(int *)(param_1 + 100) = param_2;
      return;
    case 7:
      if (*(short *)(param_2 + 6) != 0) goto code_r0x0c1a8ae8;
      if ((*(int *)(param_2 + 0xc) != 0) && ((*(byte *)(*(int *)(param_2 + 0xc) + 5) & 0x18) != 0))
      {
        FUN_0c1a8a44();
        bVar4 = *(byte *)(param_2 + 5);
      }
    case 4:
    case 0x14:
      *(byte *)(param_2 + 5) = bVar4 | 0x20;
LAB_0c1a8a98:
      return;
    case 9:
      piVar2 = *(int **)(param_2 + 8);
      bVar5 = piVar2 == (int *)(param_2 + 0x10);
      if (bVar5) {
        bVar4 = bVar4 | 0x20;
      }
      if (bVar5) {
        *(byte *)(param_2 + 5) = bVar4;
      }
      if (-1 < (int)((uint)*(byte *)(piVar2 + 2) << 0x19)) {
        return;
      }
      param_2 = *piVar2;
      bVar4 = *(byte *)(param_2 + 5);
      if ((bVar4 & 0x18) == 0) {
        return;
      }
      break;
    default:
      goto LAB_0c1a8a98;
    }
  } while( true );
}


