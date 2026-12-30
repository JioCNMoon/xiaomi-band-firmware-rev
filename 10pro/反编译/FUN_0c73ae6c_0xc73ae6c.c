// FUN_0c73ae6c @ 0xc73ae6c  (thumb)

void FUN_0c73ae6c(int param_1)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  byte bVar3;
  int *piVar4;
  int iVar5;
  
  piVar4 = *(int **)(*piRam2013bdb4 + 0x10);
  if (piVar4 != (int *)0x0) {
    iVar5 = 0;
    do {
      if (((*piVar4 == param_1) && ((char)piVar4[3] == '\x01')) &&
         ((int)((uint)*(byte *)((int)piVar4 + 0x29) << 0x1e) < 0)) {
        if (((char)piVar4[0xb] == '\0') && ((byte *)piVar4[0xc] != (byte *)0x0)) {
          if (*(char *)((int)piVar4 + 0x2f) == '\0') {
            bVar3 = *(char *)((int)piVar4 + 0x2e) + 1;
          }
          else {
            *(undefined1 *)((int)piVar4 + 0x2f) = 0;
            bVar3 = 0;
          }
          *(byte *)((int)piVar4 + 0x2e) = bVar3;
          if (*(short *)((int)piVar4 + 10) != -1) {
            bVar3 = 0;
            *(undefined1 *)((int)piVar4 + 0x2e) = 0;
          }
          if (bVar3 < *(byte *)piVar4[0xc]) {
            iVar5 = iVar5 + 1;
          }
          else {
            puVar1 = (undefined2 *)ctrl_data_init(10);
            *puVar1 = (short)piVar4[2];
            puVar1[1] = *(undefined2 *)(piVar4[0xc] + 2);
            puVar1[2] = *(undefined2 *)(piVar4[0xc] + 4);
            puVar1[3] = *(undefined2 *)(piVar4[0xc] + 6);
            puVar1[4] = *(undefined2 *)(piVar4[0xc] + 8);
            uVar2 = FUN_0c72db64(puVar1,piVar4,0x89a00803);
            FUN_0c72dba8(param_1,uVar2);
            *(undefined1 *)((int)piVar4 + 0x2e) = 0;
          }
        }
      }
      piVar4 = (int *)piVar4[-2];
    } while (piVar4 != (int *)0x0);
    if (iVar5 != 0) {
      FUN_0c735800(param_1,0x2cc2d604,1000,0,8,3);
      return;
    }
  }
  return;
}


