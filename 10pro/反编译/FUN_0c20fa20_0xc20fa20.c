// FUN_0c20fa20 @ 0xc20fa20  (thumb)

undefined4 * FUN_0c20fa20(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int unaff_r4;
  undefined4 unaff_r9;
  undefined8 uVar5;
  
  uVar5 = FUN_0c1d4b50();
  if (((int)((ulonglong)uVar5 >> 0x20) != 6) &&
     (iVar2 = FUN_0c1b5f30(*(undefined4 *)(unaff_r4 + 0x10),(int)uVar5), iVar2 != 0)) {
    iVar3 = (*(code *)**(undefined4 **)(unaff_r4 + 0x10))
                      (*(undefined4 **)(unaff_r4 + 0x10) + 4,0x70);
    if (iVar3 != 0) {
      puVar4 = (undefined4 *)func_0x0c4c8980(iVar3,0,0x70);
      puVar4[0x10] = 0;
      puVar4[0x11] = 3;
      puVar4[0x12] = 0;
      puVar4[0x13] = 3;
      puVar4[0x18] = 0;
      puVar4[0x19] = 3;
      puVar4[0x1a] = 0;
      puVar4[0x1b] = 3;
      *puVar4 = 1;
      puVar4[1] = iVar2;
      iVar2 = *(int *)(unaff_r4 + 0xe0);
      *(undefined4 **)(iVar2 + 4) = puVar4 + 2;
      puVar4[2] = iVar2;
      puVar4[3] = (int *)(unaff_r4 + 0xe0);
      *(undefined4 **)(unaff_r4 + 0xe0) = puVar4 + 2;
      puVar4[0x14] = unaff_r9;
      return puVar4;
    }
    iVar3 = *(int *)(unaff_r4 + 0x10);
    if (*(char *)(iVar3 + 0x88) == '\0') {
      *(undefined1 *)(iVar3 + 0x88) = 1;
      FUN_0c1cfd50();
      *(undefined1 *)(iVar3 + 0x88) = 0;
      if (*(code **)(iVar3 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar3 + 0xdc))();
      }
    }
    if (0xd3 < iVar2) {
      FUN_0c1b64b4(*(undefined4 *)(unaff_r4 + 0x10),iVar2);
    }
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc20fab0);
    uRam00000050 = unaff_r9;
    (*pcVar1)();
  }
  return (undefined4 *)0x0;
}


