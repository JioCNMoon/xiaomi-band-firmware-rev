// FUN_0c94f630 @ 0xc94f630  (thumb)

int FUN_0c94f630(int param_1,undefined1 *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  byte bStack_1d;
  undefined2 uStack_1c;
  byte abStack_1a [2];
  
  uStack_1c = uStack_1c & 0xff00;
  FUN_0c94e234(param_1,0x79,&uStack_1c);
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(*(int *)(param_1 + 0x5c) + 0x14);
  bStack_1d = 0;
  FUN_0c94e6b0(param_1,*(int *)(param_1 + 0x5c) + 0x34);
  iVar1 = FUN_0c94e2c0(param_1,0xc,1,0);
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2cce89c8,0x2ce0d388,0x2cbd6c54,iVar1);
  }
  else {
    iVar1 = FUN_0c94e2c0(param_1,0xf,4);
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2cce89f4,0x2ce0d388,0x2cbd6c54,iVar1);
    }
    else {
      FUN_0ca545cc(100000);
      cVar4 = -0x38;
      do {
        FUN_0c94e01c(param_1,0xe,&bStack_1d);
        if ((int)((uint)bStack_1d << 0x1f) < 0) {
          uStack_1c = 0;
          abStack_1a[0] = 0;
          iVar1 = FUN_0c94e01c(param_1,0xda,&uStack_1c);
          if (((-1 < iVar1) && (iVar1 = FUN_0c94e01c(param_1,0xdb,(int)&uStack_1c + 1), -1 < iVar1))
             && (iVar1 = FUN_0c94e01c(param_1,0xdc,abStack_1a), -1 < iVar1)) {
            uVar5 = (uint)uStack_1c._1_1_ << 8 | (uint)abStack_1a[0] << 0x10 | (uint)(byte)uStack_1c
            ;
            if (uVar5 == 0) {
              FUN_0ca4ef40(3,0,0x2cce8a1c,0x2ce0d35c,0x2cbd6c54);
              uVar2 = *(uint *)(*(int *)(param_1 + 0x5c) + 0x14);
            }
            else {
              uVar2 = 0x75300000 / uVar5;
            }
            *(uint *)(param_1 + 0x7c) = uVar2;
            FUN_0ca4ef40(6,0,0x2cce8a48,0x2ce0d35c,0x2cbd6c54,uVar2,uVar5);
            iVar1 = *(int *)(*(int *)(param_1 + 0x5c) + 0x10);
            uVar2 = *(uint *)(*(int *)(param_1 + 0x5c) + 0x14);
            uVar3 = *(uint *)(param_1 + 0x7c);
            if ((uVar3 < (uVar2 * (100 - iVar1)) / 100) || ((uVar2 * (iVar1 + 100)) / 100 < uVar3))
            {
              FUN_0ca4ef40(3,0,0x2cce8a68,0x2ce0d348,0x2cbd6c54,uVar3,uVar5);
              iVar1 = -0xb;
            }
            else {
              uVar2 = (int)((uVar3 * 1000000) / uVar2 - 1000000) / 0xb40;
              *(char *)(param_1 + 0x79) = (char)uVar2;
              FUN_0ca4ef40(6,0,0x2cce8a90,0x2ce0d32c,0x2cbd6c54,uVar2 & 0xff,uVar5);
              iVar1 = 0;
              *(undefined1 *)(param_1 + 0x78) = 1;
              uStack_1c = CONCAT11(uStack_1c._1_1_,*(undefined1 *)(param_1 + 0x79));
              FUN_0c94e234(param_1,0x79,&uStack_1c);
              *param_2 = *(undefined1 *)(param_1 + 0x78);
              *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_1 + 0x7c);
            }
          }
          goto LAB_0c94f796;
        }
        FUN_0ca545cc(2000);
        cVar4 = cVar4 + -1;
      } while (cVar4 != '\0');
      FUN_0ca4ef40(3,0,0x2cce8ab0,0x2ce0d388,0x2cbd6c54);
      iVar1 = -0x16;
    }
  }
LAB_0c94f796:
  FUN_0c94e610(param_1);
  return iVar1;
}


