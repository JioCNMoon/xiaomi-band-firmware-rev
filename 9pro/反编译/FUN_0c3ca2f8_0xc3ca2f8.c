// FUN_0c3ca2f8 @ 0xc3ca2f8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3ca2f8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  char cVar5;
  undefined4 *puVar6;
  
  uVar4 = *param_1;
  iVar2 = FUN_0c3c776c(uVar4);
  for (piVar3 = (int *)iVar2; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
    if ((code *)piVar3[0xc] != (code *)0x0) {
      (*(code *)piVar3[0xc])(iVar2,0x15,0,piVar3,param_4);
      break;
    }
  }
  FUN_0c3c9fd0(0,uVar4);
  do {
    while( true ) {
      iVar2 = iRam200d6b68;
      if ((char)bRam200d6bda < '\x01') goto LAB_0c3ca350;
      bVar1 = bRam200d6bda - 1;
      puVar6 = (undefined4 *)0x200d6b68;
      bRam200d6bda = bVar1;
      for (cVar5 = '\0'; cVar5 < (char)bVar1; cVar5 = cVar5 + '\x01') {
        *puVar6 = puVar6[1];
        puVar6 = puVar6 + 1;
      }
      *(undefined4 *)((short)(ushort)bVar1 * 4 + 0x200d6b68) = 0;
      if (iVar2 == 0) break;
      *(byte *)(iVar2 + 0x18) = *(byte *)(iVar2 + 0x18) & 0xbf;
      FUN_0c3ca140();
    }
  } while (bVar1 != 0);
LAB_0c3ca350:
  FUN_0c06b0e8(6,0x2c74edfa,_FUN_0c3ca390,0x2c750b7a);
  return;
}


