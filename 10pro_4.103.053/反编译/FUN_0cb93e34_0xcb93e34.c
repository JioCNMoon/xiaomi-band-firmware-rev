// FUN_0cb93e34 @ 0xcb93e34  (thumb)

undefined2 FUN_0cb93e34(int param_1,uint param_2)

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
LAB_0cb93e6c:
        return *puVar3;
      }
    }
    else {
      if (uVar2 == 4) {
        if ((int)((uint)(ushort)puVar3[1] << 0x1c) < 0) {
          iVar1 = FUN_0ca4ed90(puVar3 + 2,0x2ce9d6ec,0xc);
          if ((iVar1 == 0) && (iVar1 = FUN_0ca4ed90(puVar3 + 9,0x2ce9d6fa,2), iVar1 == 0)) {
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
      if (param_2 == uVar2) goto LAB_0cb93e6c;
    }
    puVar3 = *(undefined2 **)(puVar3 + -2);
  } while( true );
}


