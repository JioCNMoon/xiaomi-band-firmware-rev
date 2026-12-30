// FUN_0c73ab1c @ 0xc73ab1c  (thumb)

void FUN_0c73ab1c(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  puVar5 = *(undefined4 **)(*piRam2013bdb4 + 0x10);
  puVar4 = (undefined4 *)*param_3;
  do {
    if (puVar5 == (undefined4 *)0x0) {
LAB_0c73ab7a:
      status_init(param_3);
      return;
    }
    if (puVar4 == puVar5) {
      puVar5[8] = 0;
      FUN_0c7329c8(puVar5,0x2cc2d784,param_3,puVar4,param_4);
      if (puVar5[8] != 0) {
        FUN_0c72b33c(puVar5 + 8);
        puVar5[8] = 0;
      }
      puVar2 = (undefined2 *)ctrl_data_init(4);
      uVar1 = *(undefined2 *)(puVar5 + 2);
      *(undefined1 *)(puVar2 + 1) = 0x13;
      *puVar2 = uVar1;
      uVar6 = *puVar5;
      uVar3 = FUN_0c72db64(puVar2,puVar5,0x8222c406);
      FUN_0c72dba8(uVar6,uVar3);
      *(undefined2 *)(puVar5 + 10) = 0xa400;
      goto LAB_0c73ab7a;
    }
    puVar5 = (undefined4 *)puVar5[-2];
  } while( true );
}


