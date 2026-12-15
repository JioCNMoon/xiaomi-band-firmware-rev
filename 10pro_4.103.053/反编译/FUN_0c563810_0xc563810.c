// FUN_0c563810 @ 0xc563810  (thumb)

undefined4 FUN_0c563810(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  iVar2 = *param_1;
  FUN_0c56317c(iVar2);
  uVar3 = *(uint *)(iVar2 + 4);
  if (((uVar3 & 0x3f) != 0) && (uVar1 = param_1[1], ((uVar1 ^ uVar3) & 0x3f) != 0)) {
    if ((uVar1 & 1) == (uVar3 & 1)) {
      if ((uVar1 << 0x1e) >> 0x1f == (uVar3 << 0x1e) >> 0x1f) {
        if ((uVar1 << 0x1d) >> 0x1f == (uVar3 << 0x1d) >> 0x1f) {
          if ((uVar1 << 0x1c) >> 0x1f == (uVar3 << 0x1c) >> 0x1f) {
            if ((uVar1 << 0x1b) >> 0x1f == (uVar3 << 0x1b) >> 0x1f) {
              if ((uVar1 << 0x1a) >> 0x1f == (uVar3 << 0x1a) >> 0x1f) {
                uVar4 = 6;
              }
              else {
                uVar4 = 5;
              }
            }
            else {
              uVar4 = 4;
            }
          }
          else {
            uVar4 = 3;
          }
        }
        else {
          uVar4 = 2;
        }
      }
      else {
        uVar4 = 1;
      }
    }
    else {
      uVar4 = 0;
    }
    FUN_0ca4ef40(6,0,0x2cc30274,0x2cc2ff14,uVar4,uVar1,uVar3);
    return uVar4;
  }
  FUN_0ca4ef40(6,0,0x2cc30258,0x2cc2ff14,uVar3);
  return 6;
}


