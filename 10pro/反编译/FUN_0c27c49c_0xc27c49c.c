// FUN_0c27c49c @ 0xc27c49c  (thumb)

int FUN_0c27c49c(byte *param_1,int param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte bStack_21;
  
  pbVar4 = param_1 + param_2;
  if (param_1 < pbVar4) {
    if (param_4 != 0) {
      uVar3 = (uint)*param_1;
      if (0x22 < uVar3) goto LAB_0c27c5b0;
      do {
        if (uVar3 < 8) {
LAB_0c27c646:
          iVar2 = FUN_0c240e3c(param_3,0x2cb3a4bc);
        }
        else {
          switch(uVar3) {
          case 8:
            iVar2 = FUN_0c240ccc(param_3,0x2cb4cf28,2);
            break;
          case 9:
            iVar2 = FUN_0c240ccc(param_3,0x2cb4cf1c,2);
            break;
          case 10:
            iVar2 = FUN_0c240ccc(param_3,0x2cb3a4b8,2);
            break;
          default:
            if (0x1f < uVar3) goto LAB_0c27c618;
            goto LAB_0c27c646;
          case 0xc:
            iVar2 = FUN_0c240ccc(param_3,0x2cb4cf24,2);
            break;
          case 0xd:
            iVar2 = FUN_0c240ccc(param_3,0x2cb4cf20,2);
            break;
          case 0x22:
            iVar2 = FUN_0c240ccc(param_3,0x2cb4cf2c,2);
          }
        }
        while( true ) {
          if (param_1 == pbVar4 + -1) {
            return iVar2;
          }
          if (iVar2 != 0) {
            return iVar2;
          }
          param_1 = param_1 + 1;
          uVar3 = (uint)*param_1;
          if (uVar3 < 0x23) break;
LAB_0c27c5b0:
          if (uVar3 == 0x5c) {
            iVar2 = FUN_0c240ccc(param_3,0x2cb4cf30,2);
          }
          else {
            if (uVar3 - 0x41 < 0x1a) {
              uVar3 = uVar3 | 0x20;
            }
LAB_0c27c618:
            bStack_21 = (byte)uVar3;
            iVar2 = FUN_0c240ccc(param_3,&bStack_21,1);
          }
        }
      } while( true );
    }
    param_1 = param_1 + -1;
    do {
      param_1 = param_1 + 1;
      bVar1 = *param_1;
      if (0x22 < bVar1) {
        if (bVar1 == 0x5c) {
          iVar2 = FUN_0c240ccc(param_3,0x2cb4cf30,2);
        }
        else {
LAB_0c27c62a:
          bStack_21 = bVar1;
          iVar2 = FUN_0c240ccc(param_3,&bStack_21,1);
        }
        goto LAB_0c27c54a;
      }
      if (bVar1 < 8) {
LAB_0c27c638:
        iVar2 = FUN_0c240e3c(param_3,0x2cb3a4bc);
      }
      else {
        switch(bVar1) {
        case 8:
          iVar2 = FUN_0c240ccc(param_3,0x2cb4cf28,2);
          break;
        case 9:
          iVar2 = FUN_0c240ccc(param_3,0x2cb4cf1c,2);
          break;
        case 10:
          iVar2 = FUN_0c240ccc(param_3,0x2cb3a4b8,2);
          break;
        default:
          if (0x1f < bVar1) goto LAB_0c27c62a;
          goto LAB_0c27c638;
        case 0xc:
          iVar2 = FUN_0c240ccc(param_3,0x2cb4cf24,2);
          break;
        case 0xd:
          iVar2 = FUN_0c240ccc(param_3,0x2cb4cf20,2);
          break;
        case 0x22:
          iVar2 = FUN_0c240ccc(param_3,0x2cb4cf2c,2);
        }
      }
LAB_0c27c54a:
    } while ((param_1 != pbVar4 + -1) && (iVar2 == 0));
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}


