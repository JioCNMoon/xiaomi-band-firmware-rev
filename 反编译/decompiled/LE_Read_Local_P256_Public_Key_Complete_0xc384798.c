/* LE_Read_Local_P256_Public_Key_Complete @ 0xc384798 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void LE_Read_Local_P256_Public_Key_Complete(void)

{
  char cVar1;
  short sVar2;
  int *piVar3;
  int in_r3;
  int unaff_r6;
  int unaff_r7;
  
  piVar3 = (int *)((int)*(char *)(unaff_r7 * 2) +
                  *(int *)(*(int *)(int)*(char *)(unaff_r7 * 2) + -0x54));
  if ((short)piVar3[0x1a] == 0) {
    func_0x0c130d74(6,uRam0c384794,uRam0c384790,in_r3,(int)*(char *)(in_r3 + unaff_r6));
    func_0x0c5fd2e8(*(int *)((int)piVar3 + *(int *)(*piVar3 + -0xc) + 0xc0) + 1,0x21,0);
    sVar2 = *(short *)((int)piVar3 + 0x66);
  }
  else {
    func_0x0c130d74(6,0x2cb75738,uRam0c384790,in_r3,(int)*(char *)(in_r3 + unaff_r6));
    func_0x0c5fd2e8(*(int *)((int)piVar3 + *(int *)(*piVar3 + -0xc) + 0xc0) + 1,0x21);
    sVar2 = *(short *)((int)piVar3 + 0x66);
  }
  if (sVar2 == 0) {
                    /* WARNING: Read-only address (ram,0x0c384798) is written */
                    /* WARNING: Read-only address (ram,0x0c38479c) is written */
    func_0x0c130d74(6,_LE_Read_Local_P256_Public_Key_Complete,uRam0c384790);
    func_0x0c5fd2e8(*(int *)((int)piVar3 + *(int *)(*piVar3 + -0xc) + 0xc0) + 1,0x20,0);
    cVar1 = *(char *)((int)piVar3 + 99);
  }
  else {
                    /* WARNING: Read-only address (ram,0x0c384798) is written */
                    /* WARNING: Read-only address (ram,0x0c38479c) is written */
    func_0x0c130d74(6,uRam0c3847a4,uRam0c384790);
    func_0x0c5fd2e8(*(int *)((int)piVar3 + *(int *)(*piVar3 + -0xc) + 0xc0) + 1,0x20);
    cVar1 = *(char *)((int)piVar3 + 99);
  }
  if (cVar1 == '\0') {
                    /* WARNING: Read-only address (ram,0x0c384798) is written */
                    /* WARNING: Read-only address (ram,0x0c38479c) is written */
    func_0x0c130d74(6,uRam0c38479c,uRam0c384790);
    func_0x0c5fd2e8(*(int *)((int)piVar3 + *(int *)(*piVar3 + -0xc) + 0xc0) + 1,0x1e,0);
    func_0x0c38f4d8(*(int *)(*piVar3 + -0xc) + (int)piVar3);
    return;
  }
                    /* WARNING: Read-only address (ram,0x0c384798) is written */
                    /* WARNING: Read-only address (ram,0x0c38479c) is written */
  func_0x0c130d74(6,uRam0c3847a8,uRam0c384790);
  func_0x0c5fd2e8(*(int *)((int)piVar3 + *(int *)(*piVar3 + -0xc) + 0xc0) + 1,0x1e);
  func_0x0c38f4d8(*(int *)(*piVar3 + -0xc) + (int)piVar3);
  return;
}

