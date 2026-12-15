// FUN_0c364bc8 @ 0xc364bc8  (thumb)

void FUN_0c364bc8(int param_1,int *param_2,uint *param_3)

{
  int iVar1;
  int *piVar2;
  
  if (cRam20102d60 != '\0') {
    piVar2 = piRam20102d6c;
    if (piRam20102d6c != (int *)0x20102d6c) {
      do {
        if (param_1 == piVar2[3]) {
          if (param_2 != (int *)0x0) {
            if (*(ushort *)(piVar2 + 5) == 0) {
              *param_3 = (uint)*(ushort *)(piVar2 + 0x12);
              iVar1 = FUN_0ca57fd4();
              *param_2 = iVar1;
              return;
            }
            *param_3 = (uint)*(ushort *)(piVar2 + 0x12) - (uint)*(ushort *)(piVar2 + 5);
            *param_2 = piVar2[6] + (uint)*(ushort *)(piVar2 + 5);
            return;
          }
          goto LAB_0c364c24;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x20102d6c);
    }
    iVar1 = FUN_0c367338(4);
    if (iVar1 != 0) {
      FUN_0ca4ef40(4,0,0x2cbfff44,param_1);
    }
  }
LAB_0c364c24:
  *param_3 = 0;
  return;
}


