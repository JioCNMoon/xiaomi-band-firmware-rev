// FUN_0c5dbde0 @ 0xc5dbde0  (thumb)

void FUN_0c5dbde0(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uStack_34;
  undefined4 uStack_2c;
  
  iVar1 = func_0x0c4c9050(0x20123dc0);
  if (iVar1 != 0) {
    iVar2 = func_0x0c4c8810(0x20123dc0,iVar1);
    iVar6 = *(int *)(iVar1 + 4);
    if (iVar6 == 0) goto LAB_0c5dbe32;
    do {
      func_0x0c4c8de8(iVar6);
      *(undefined4 *)(iVar1 + 4) = 0;
      func_0x0c4c7e88(0x20123dc0,iVar1);
      func_0x0c4c7aa8(iVar1);
      iVar1 = iVar2;
      while( true ) {
        if (iVar1 == 0) goto LAB_0c5dbe44;
        iVar2 = func_0x0c4c8810(0x20123dc0,iVar1);
        iVar6 = *(int *)(iVar1 + 4);
        if (iVar6 != 0) break;
LAB_0c5dbe32:
        func_0x0c4c7e88(0x20123dc0,iVar1);
        func_0x0c4c7aa8(iVar1);
        iVar1 = iVar2;
      }
    } while( true );
  }
LAB_0c5dbe44:
  iVar1 = *(int *)(iRam20123dbc + 4);
  if (iRam20123dbc != iVar1) {
    uVar9 = 0;
    do {
      uVar7 = (uint)*(ushort *)(iVar1 + 0x108);
      uVar3 = (uint)*(byte *)(iVar1 + 0x10a);
      iVar6 = iVar1 + 0x48;
      iVar2 = iVar6;
      FUN_0c130d20(6,0x2cbf6b24,0x2cbf5f50,0x2cd42264,iVar1 + 8,iVar6,uVar3,uVar7);
      pbVar4 = (byte *)func_0x0c4c91a0(0x20123dc0);
      if (pbVar4 != (byte *)0x0) {
        func_0x0c4c8980(pbVar4,0,0x228);
        uVar5 = uRam20123db8;
        switch(*(undefined1 *)(iVar1 + 0x10a)) {
        case 1:
          uStack_34 = 0x2cba5b00;
          break;
        default:
          FUN_0c130d20(3,0x2cba5c0c,0x2cbf5f50,0x2cd4224c,*(undefined1 *)(iVar1 + 0x10a),iVar2,uVar3
                       ,uVar7);
        case 5:
        case 6:
          uStack_34 = 0x2cba5b5c;
          break;
        case 3:
          uStack_34 = 0x2cba5b7c;
          break;
        case 7:
          uStack_34 = 0x2cba5b2c;
        }
        uVar5 = FUN_0c408514(uVar5);
        FUN_0c408560(uVar5,uStack_34,iVar6,0,0,0,10);
        FUN_0c409140(uVar5,1);
        *(undefined4 *)(pbVar4 + 4) = uVar5;
        if (uVar9 == 0) {
          func_0x0c4c9188(uVar5,1,4,0x38);
        }
        else {
          iVar2 = func_0x0c4c84f8(0x20123dc0,pbVar4);
          if ((iVar2 == 0) || (*(int *)(iVar2 + 4) == 0)) {
            FUN_0c130d20(3,0x2cbf6fdc,0x2cbf5f50,0x2cd42264);
            uVar5 = *(undefined4 *)(pbVar4 + 4);
            iVar2 = func_0x0c4c79b0(uVar5);
            func_0x0c4c9188(uVar5,1,4,uVar9 * (iVar2 + 8) + 0x38);
          }
          else {
            func_0x0c4c8ef0(*(undefined4 *)(pbVar4 + 4),*(int *)(iVar2 + 4),0xd,0,8);
          }
        }
        func_0x0c4c8db0(pbVar4 + 8,iVar1 + 8,0x220);
        uVar3 = (uint)pbVar4[0x10a];
        if (uVar3 == 7) {
          uVar8 = *(undefined4 *)(pbVar4 + 4);
          uVar5 = 0x2cba5b2c;
          *pbVar4 = (byte)(((uint)*(ushort *)(pbVar4 + 0x108) << 0x11) >> 0x1f);
        }
        else {
          uVar8 = *(undefined4 *)(pbVar4 + 4);
          *pbVar4 = (byte)*(undefined2 *)(pbVar4 + 0x108) >> 7;
          if (uVar3 == 3) {
            uVar5 = 0x2cba5b7c;
          }
          else {
            if (uVar3 < 4) {
              if (uVar3 == 1) {
                uVar5 = 0x2cba5b00;
                goto LAB_0c5dbf3c;
              }
LAB_0c5dc05c:
              FUN_0c130d20(3,0x2cba5c0c,0x2cbf5f50,0x2cd4224c,uVar3);
            }
            else if (1 < uVar3 - 5) goto LAB_0c5dc05c;
            uVar5 = 0x2cba5b5c;
          }
        }
LAB_0c5dbf3c:
        hyphensuperior(uVar8,uVar5);
        iVar2 = FUN_0c408ae0(uVar8);
        if (iVar2 != 0) {
          func_0x0c4c9490(iVar2,pbVar4 + 0x48);
        }
        FUN_0c409140(uVar8,1);
        func_0x0c4c9570(uVar8,&UNK_0c69bc79);
        func_0x0c4c83f0(uVar8,&UNK_0c69bc79,7,pbVar4);
        if (*pbVar4 == 0) {
          func_0x0c4c8cb8(uVar8,0xffffff,0);
          func_0x0c4c83f8(uVar8,0x19,0);
        }
        else {
          uStack_2c = CONCAT13(uStack_2c._3_1_,0x270000);
          uStack_2c = CONCAT22(uStack_2c._2_2_,0x7af7);
          func_0x0c4c8cb8(uVar8,uStack_2c,0);
          func_0x0c4c83f8(uVar8,0xff,0);
          bRam20123db4 = pbVar4[0x10a];
        }
        uVar9 = uVar9 + 1 & 0xff;
      }
      iVar1 = *(int *)(iVar1 + 4);
    } while (iVar1 != iRam20123dbc);
  }
  func_0x0c4c7ab8(uRam20123db8);
  func_0x0c4c8090(uRam20123db8);
  return;
}


