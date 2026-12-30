// FUN_0c06b9b4 @ 0xc06b9b4  (thumb)

void FUN_0c06b9b4(int *param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined8 uVar7;
  
  uVar7 = CONCAT44(param_2,param_1);
  if (param_1 != (int *)0x0) goto LAB_0c06b9ca;
  uVar5 = 0x91;
  uVar1 = 0x2c5e40f5;
LAB_0c06b9c6:
  uVar7 = FUN_0c064b8a(uVar1,uVar5,0);
LAB_0c06b9ca:
  iVar4 = (int)((ulonglong)uVar7 >> 0x20);
  piVar2 = (int *)uVar7;
  piVar2[8] = iVar4;
  if (iVar4 != 0xd) {
    if (piVar2[5] == 0) {
      do {
        if (iRam200afb14 == 0) {
          iVar3 = FUN_0c03bd08();
          iVar4 = param_2;
          if (iVar3 == 0) {
            FUN_0c479154();
            if (piRam20097878 != (int *)0x0) {
              if (*(code **)*piRam20097878 == (code *)0x0) goto LAB_0c06ba06;
              (**(code **)*piRam20097878)(piRam20097878,param_2);
              if (piRam2009787c != (int *)0x0) {
                pcVar6 = *(code **)*piRam2009787c;
                if (pcVar6 == (code *)0x0) goto LAB_0c06ba06;
LAB_0c06ba5c:
                (*pcVar6)(piRam2009787c,param_2);
              }
            }
          }
          else if (piRam20097878 != (int *)0x0) {
            if (*(code **)(*piRam20097878 + 4) != (code *)0x0) {
              (**(code **)(*piRam20097878 + 4))(piRam20097878,param_2);
              if (piRam2009787c == (int *)0x0) goto LAB_0c06ba30;
              pcVar6 = *(code **)(*piRam2009787c + 4);
              if (pcVar6 != (code *)0x0) goto LAB_0c06ba5c;
            }
            uVar5 = 0x5b;
            goto LAB_0c06ba58;
          }
        }
        else {
          iVar4 = FUN_0c043ccc(param_2);
        }
LAB_0c06ba30:
        if (-1 < iVar4) {
          *param_1 = *param_1 + 1;
          return;
        }
        if (iVar4 != -4) {
          return;
        }
      } while( true );
    }
    *(char *)(piVar2[5] + piVar2[7]) = (char)((ulonglong)uVar7 >> 0x20);
    iVar4 = piVar2[7];
    *piVar2 = *piVar2 + 1;
    piVar2[7] = iVar4 + 1;
    if (piVar2[6] <= iVar4 + 1) {
      FUN_0c065104();
    }
  }
  return;
LAB_0c06ba06:
  uVar5 = 0x73;
LAB_0c06ba58:
  uVar1 = 0x2c5e46d8;
  goto LAB_0c06b9c6;
}


