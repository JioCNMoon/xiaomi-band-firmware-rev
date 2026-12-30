// FUN_0c75f454 @ 0xc75f454  (thumb)

ushort * FUN_0c75f454(int param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  ushort *puVar3;
  uint uVar4;
  
  uVar4 = param_4;
  if (param_2 == 0) {
    puVar3 = *(ushort **)(param_1 + 8);
  }
  else {
    puVar3 = *(ushort **)(param_2 + -4);
  }
  do {
    if (puVar3 == (ushort *)0x0) {
      return (ushort *)0x0;
    }
    if (param_4 < *puVar3) {
      switch(puVar3[1] & 7) {
      case 0:
        uVar2 = 0x2800;
        break;
      case 1:
        uVar2 = 0x2801;
        break;
      case 2:
        uVar2 = 0x2803;
        break;
      case 3:
        uVar2 = 0x2802;
        break;
      case 4:
        iVar1 = (uint)puVar3[1] << 0x1c;
        if (iVar1 < 0) {
          iVar1 = FUN_0c130b48(puVar3 + 2,0x2cda0468,0xc,iVar1,uVar4);
          if (((iVar1 == 0) && ((char)puVar3[9] == cRam2cda0476)) &&
             (*(char *)((int)puVar3 + 0x13) == cRam2cda0477)) {
            uVar2 = (uint)puVar3[8];
          }
          else {
            uVar2 = 0;
          }
        }
        else {
          uVar2 = (uint)puVar3[2];
        }
        break;
      default:
        uVar2 = 0x2900;
      }
      if (param_3 == uVar2) {
        return puVar3;
      }
    }
    puVar3 = *(ushort **)(puVar3 + -2);
  } while( true );
}


