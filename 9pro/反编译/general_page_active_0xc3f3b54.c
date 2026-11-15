// general_page_active @ 0xc3f3b54  (thumb)

int general_page_active(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (*(char *)(param_1 + 4) < '\x03') {
    iVar1 = (int)*(char *)(param_1 + 0xb8);
    iVar2 = (iVar1 + -1) * 0x28 + param_1;
    if ((((0x45 < *(short *)(iVar2 + 0x170)) &&
         (iVar5 = (int)*(short *)(iVar2 + 0x16e), iVar5 + 0x19 < 0 != SCARRY4(iVar5,0x19))) &&
        (iVar4 = (iVar1 + -2) * 0x28 + param_1, *(char *)(iVar4 + 0x160) == '\x01')) &&
       (iVar1 = (iVar1 + -3) * 0x28 + param_1, *(char *)(iVar1 + 0x160) == '\x01')) {
      iVar6 = (int)*(short *)(iVar1 + 0x16e);
      iVar3 = (int)*(char *)(iVar2 + 0x161) + (int)*(char *)(iVar2 + 0x162);
      if (iVar3 < 1) {
        if ((10 < *(short *)(iVar2 + 0x166)) &&
           (10 < *(int *)(iVar2 + 0x174) - *(int *)(iVar4 + 0x178))) {
          if (0x19 < iVar6 - iVar5) {
            return 3;
          }
          return 0;
        }
      }
      else {
        if (((((int)*(short *)(iVar2 + 0x16a) - (int)*(short *)(iVar4 + 0x16a)) -
             (int)*(short *)(iVar1 + 0x16a)) + 4U < 9) && (10 < iVar6 - *(short *)(iVar4 + 0x16e)))
        {
          return 1;
        }
        if (((*(char *)(param_1 + 4) == '\x02') &&
            ((iVar6 - *(short *)(iVar4 + 0x16e)) + 0x45U < 0x8b)) &&
           (300 < *(short *)(iVar2 + 0x170))) {
          return 1;
        }
        iVar1 = *(int *)(iVar2 + 0x174) - *(int *)(param_1 + 0x14c);
        if (iVar1 < 0x19) {
          return 1;
        }
        if (iVar3 != 1) {
          return (uint)(iVar1 < 0x1e) << 1;
        }
      }
    }
  }
  return 0;
}


