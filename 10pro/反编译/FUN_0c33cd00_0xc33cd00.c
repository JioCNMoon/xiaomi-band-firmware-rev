// FUN_0c33cd00 @ 0xc33cd00  (thumb)

void FUN_0c33cd00(int param_1)

{
  char cVar1;
  uint uVar2;
  byte bStack_1a;
  byte abStack_19 [5];
  
  FUN_0c33cbf8();
  FUN_0c33d2b8(param_1,2);
  cVar1 = '\n';
  do {
    abStack_19[0] = 0;
    FUN_0c33d3c8(param_1,2,1,abStack_19);
    if ((int)((uint)abStack_19[0] << 0x1d) < 0) {
      FUN_0c135d0c(5000);
      FUN_0c33d3c8(param_1,0x58,1,&bStack_1a);
      FUN_0c33d3c8(param_1,0x59,1,abStack_19);
      uVar2 = (((bStack_1a & 0xf0) << 4 | (uint)abStack_19[0]) * 0x131) / 100;
      *(uint *)(param_1 + 0x438) = uVar2;
      goto LAB_0c33cd40;
    }
    FUN_0c135d0c(2000);
    cVar1 = cVar1 + -1;
  } while (cVar1 != '\0');
  uVar2 = *(uint *)(param_1 + 0x438);
LAB_0c33cd40:
  FUN_0c130d20(6,0x2cb67490,0x2cd06610,uVar2);
  return;
}


