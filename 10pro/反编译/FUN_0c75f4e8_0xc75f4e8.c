// FUN_0c75f4e8 @ 0xc75f4e8  (thumb)

undefined2 FUN_0c75f4e8(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined2 *puVar3;
  
  puVar3 = *(undefined2 **)(param_1 + -4);
  do {
    if (puVar3 == (undefined2 *)0x0) {
      return 0;
    }
    uVar2 = (ushort)puVar3[1] & 7;
    if (uVar2 < 3) {
      return 0;
    }
    if (uVar2 == 3) {
      if (param_2 == 0x2802) {
LAB_0c75f520:
        return *puVar3;
      }
    }
    else {
      if (uVar2 == 4) {
        if ((int)((uint)(ushort)puVar3[1] << 0x1c) < 0) {
          iVar1 = FUN_0c130b48(puVar3 + 2,0x2cda0468,0xc);
          if (((iVar1 == 0) && (*(char *)(puVar3 + 9) == cRam2cda0476)) &&
             (*(char *)((int)puVar3 + 0x13) == cRam2cda0477)) {
            uVar2 = (uint)(ushort)puVar3[8];
          }
          else {
            uVar2 = 0;
          }
        }
        else {
          uVar2 = (uint)(ushort)puVar3[2];
        }
      }
      else {
        uVar2 = 0x2900;
      }
      if (param_2 == uVar2) goto LAB_0c75f520;
    }
    puVar3 = *(undefined2 **)(puVar3 + -2);
  } while( true );
}


