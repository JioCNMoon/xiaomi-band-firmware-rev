// FUN_0c20fa00 @ 0xc20fa00  (thumb)

undefined4 * FUN_0c20fa00(int param_1,byte *param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  
  iVar2 = func_0x0c4c85b0(param_2);
  if (((iVar2 != 0) && (*param_2 - 0x30 < 10)) ||
     (iVar3 = FUN_0c1b48dc(*(undefined4 *)(param_1 + 0x10),param_2,iVar2), iVar3 == 0)) {
    uVar5 = FUN_0c1d4b50(param_1,param_2,iVar2);
    if (((int)((ulonglong)uVar5 >> 0x20) == 6) ||
       (iVar3 = FUN_0c1b5f30(*(undefined4 *)(param_1 + 0x10),(int)uVar5), iVar3 == 0)) {
      return (undefined4 *)0x0;
    }
  }
  iVar2 = (*(code *)**(undefined4 **)(param_1 + 0x10))(*(undefined4 **)(param_1 + 0x10) + 4,0x70);
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar2 + 0x88) == '\0') {
      *(undefined1 *)(iVar2 + 0x88) = 1;
      FUN_0c1cfd50(param_1,0x2cb4f760);
      *(undefined1 *)(iVar2 + 0x88) = 0;
      if (*(code **)(iVar2 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar2 + 0xdc))(param_1);
      }
    }
    if (0xd3 < iVar3) {
      FUN_0c1b64b4(*(undefined4 *)(param_1 + 0x10),iVar3);
    }
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc20fab0);
    uRam00000050 = param_3;
    (*pcVar1)();
  }
  puVar4 = (undefined4 *)func_0x0c4c8980(iVar2,0,0x70);
  puVar4[0x10] = 0;
  puVar4[0x11] = 3;
  puVar4[0x12] = 0;
  puVar4[0x13] = 3;
  puVar4[0x18] = 0;
  puVar4[0x19] = 3;
  puVar4[0x1a] = 0;
  puVar4[0x1b] = 3;
  *puVar4 = 1;
  puVar4[1] = iVar3;
  iVar2 = *(int *)(param_1 + 0xe0);
  *(undefined4 **)(iVar2 + 4) = puVar4 + 2;
  puVar4[2] = iVar2;
  puVar4[3] = (int *)(param_1 + 0xe0);
  *(undefined4 **)(param_1 + 0xe0) = puVar4 + 2;
  puVar4[0x14] = param_3;
  return puVar4;
}


