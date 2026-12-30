// FUN_0c73bcb8 @ 0xc73bcb8  (thumb)

void FUN_0c73bcb8(undefined4 param_1,undefined4 param_2,short *param_3)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  
  iVar1 = FUN_0c7358a4(0);
  piVar4 = *(int **)(*piRam2013bdb4 + 0x10);
  do {
    if (piVar4 == (int *)0x0) {
LAB_0c73bd00:
      status_init(param_3);
      return;
    }
    if ((iVar1 == *piVar4) && ((short)piVar4[2] == *param_3)) {
      FUN_0c7329c8(piVar4,0x2cc2d838);
      if ((char)piVar4[3] == -0x3d) {
        if (piVar4[8] != 0) {
          FUN_0c72b33c(piVar4 + 8);
          piVar4[8] = 0;
        }
        puVar2 = (undefined2 *)ctrl_data_init(4);
        iVar1 = piVar4[2];
        *(undefined1 *)(puVar2 + 1) = 0x13;
        *puVar2 = (short)iVar1;
        iVar1 = *piVar4;
        uVar3 = FUN_0c72db64(puVar2,piVar4,0x8222c406);
        FUN_0c72dba8(iVar1,uVar3);
        *(undefined2 *)(piVar4 + 10) = 0xa400;
        status_init(param_3);
        return;
      }
      *(undefined1 *)(piVar4 + 10) = 0;
      FUN_0c73bba4(piVar4,1);
      goto LAB_0c73bd00;
    }
    piVar4 = (int *)piVar4[-2];
  } while( true );
}


