// FUN_0c76150c @ 0xc76150c  (thumb)

void FUN_0c76150c(uint param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)ctrl_data_init(0x11);
  puVar1[1] = 0;
  puVar1[2] = 0;
  *puVar1 = 0;
  *(undefined2 *)((int)puVar1 + 10) = 0x301;
  *(undefined1 *)(puVar1 + 3) = 4;
  *(undefined2 *)((int)puVar1 + 6) = 4;
  *(uint *)((int)puVar1 + 0xd) =
       param_1 & 0xff | (param_1 >> 8 & 0xff) << 8 | (param_2 & 0xff) << 0x10 |
       (param_2 >> 8) << 0x18;
  FUN_0c764840();
  iVar3 = *(int *)*puRam2013c3bc;
  do {
    if (iVar3 == 0) {
      return;
    }
    iVar2 = 0;
    while (iVar2 = FUN_0c75ed34(iVar2,*(undefined2 *)(iVar3 + 0x28)), iVar2 != 0) {
      while (*(char *)(iVar2 + 10) == -0x7f) {
        *(byte *)(iVar3 + 0x2f) = *(byte *)(iVar3 + 0x2f) | 0x20;
        iVar2 = FUN_0c75ed34(iVar2,*(undefined2 *)(iVar3 + 0x28));
        if (iVar2 == 0) goto LAB_0c761584;
      }
    }
LAB_0c761584:
    iVar3 = *(int *)(iVar3 + -4);
  } while( true );
}


