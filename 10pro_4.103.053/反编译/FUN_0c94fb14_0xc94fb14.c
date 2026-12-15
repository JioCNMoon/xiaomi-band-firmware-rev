// FUN_0c94fb14 @ 0xc94fb14  (thumb)

undefined4 FUN_0c94fb14(undefined4 param_1,int param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  byte bStack_2a;
  byte abStack_29 [5];
  
  if (param_3 != 0) {
    uVar3 = 0;
    pbVar4 = (byte *)(param_2 + -1);
    do {
      pbVar4 = pbVar4 + 1;
      bVar1 = *pbVar4;
      iVar5 = (uVar3 >> 1) + 0x5c;
      if (bVar1 != 0) {
        bStack_2a = 0;
        iVar2 = FUN_0c94e01c(param_1,iVar5,&bStack_2a);
        iVar6 = (uVar3 & 1) << 2;
        if (iVar2 < 0) {
          FUN_0ca4ef40(3,0,0x2cce835c,0x2ce0d454,0x2cbd6c54,iVar2);
        }
        else {
          bStack_2a = ((byte)((uint)((ulonglong)bVar1 * 0x28f5c28f8 >> 0x25) << iVar6) ^ bStack_2a)
                      & (byte)(0xf << iVar6) ^ bStack_2a;
          abStack_29[0] = bStack_2a;
          iVar5 = FUN_0c94e234(param_1,iVar5,abStack_29);
          if (iVar5 < 0) {
            FUN_0ca4ef40(3,0,0x2cce8380,0x2ce0d454,0x2cbd6c54,iVar5);
          }
        }
      }
      uVar3 = uVar3 + 1 & 0xff;
    } while (param_3 != uVar3);
    return 0;
  }
  return 0;
}


