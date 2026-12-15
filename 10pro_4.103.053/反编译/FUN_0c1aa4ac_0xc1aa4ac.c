// FUN_0c1aa4ac @ 0xc1aa4ac  (thumb)

void FUN_0c1aa4ac(int param_1,int param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  byte bVar4;
  undefined4 *puVar5;
  
  bVar4 = *(byte *)(param_2 + 5);
  iVar3 = *(int *)(param_1 + 0x10);
  if ((bVar4 & 7) != 6) {
    uVar2 = *(undefined4 *)(iVar3 + 0x68);
    switch(*(undefined1 *)(param_2 + 4)) {
    case 5:
      puVar5 = (undefined4 *)(param_2 + 0x1c);
      break;
    case 6:
    case 0x26:
      puVar5 = (undefined4 *)(param_2 + 8);
      break;
    case 7:
      puVar5 = (undefined4 *)(param_2 + 0x10);
      break;
    case 8:
      puVar5 = (undefined4 *)(param_2 + 0x28);
      break;
    default:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc1aa524);
      uRam00000000 = uVar2;
      (*pcVar1)();
    case 10:
      puVar5 = (undefined4 *)(param_2 + 0x50);
    }
    *puVar5 = uVar2;
    *(int *)(iVar3 + 0x68) = param_2;
    bVar4 = *(byte *)(param_2 + 5);
  }
  *(byte *)(param_2 + 5) = bVar4 & 0xd8 | 5;
  return;
}


