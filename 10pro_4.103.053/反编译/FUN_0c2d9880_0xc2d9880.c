// FUN_0c2d9880 @ 0xc2d9880  (thumb)

int FUN_0c2d9880(byte *param_1,int param_2,undefined4 param_3,int param_4)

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
      if (0x22 < uVar3) goto LAB_0c2d9994;
      do {
        if (uVar3 < 8) {
LAB_0c2d9a2a:
          iVar2 = FUN_0c29e4a8(param_3,0x2cbe17d4);
        }
        else {
          switch(uVar3) {
          case 8:
            iVar2 = FUN_0c29e350(param_3,0x2cbf45ec,2);
            break;
          case 9:
            iVar2 = FUN_0c29e350(param_3,0x2cbf45e0,2);
            break;
          case 10:
            iVar2 = FUN_0c29e350(param_3,0x2cbe17d0,2);
            break;
          default:
            if (0x1f < uVar3) goto LAB_0c2d99fc;
            goto LAB_0c2d9a2a;
          case 0xc:
            iVar2 = FUN_0c29e350(param_3,0x2cbf45e8,2);
            break;
          case 0xd:
            iVar2 = FUN_0c29e350(param_3,0x2cbf45e4,2);
            break;
          case 0x22:
            iVar2 = FUN_0c29e350(param_3,0x2cbf45f0,2);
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
LAB_0c2d9994:
          if (uVar3 == 0x5c) {
            iVar2 = FUN_0c29e350(param_3,0x2cbf45f4,2);
          }
          else {
            if (uVar3 - 0x41 < 0x1a) {
              uVar3 = uVar3 | 0x20;
            }
LAB_0c2d99fc:
            bStack_21 = (byte)uVar3;
            iVar2 = FUN_0c29e350(param_3,&bStack_21,1);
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
          iVar2 = FUN_0c29e350(param_3,0x2cbf45f4,2);
        }
        else {
LAB_0c2d9a0e:
          bStack_21 = bVar1;
          iVar2 = FUN_0c29e350(param_3,&bStack_21,1);
        }
        goto LAB_0c2d992e;
      }
      if (bVar1 < 8) {
LAB_0c2d9a1c:
        iVar2 = FUN_0c29e4a8(param_3,0x2cbe17d4);
      }
      else {
        switch(bVar1) {
        case 8:
          iVar2 = FUN_0c29e350(param_3,0x2cbf45ec,2);
          break;
        case 9:
          iVar2 = FUN_0c29e350(param_3,0x2cbf45e0,2);
          break;
        case 10:
          iVar2 = FUN_0c29e350(param_3,0x2cbe17d0,2);
          break;
        default:
          if (0x1f < bVar1) goto LAB_0c2d9a0e;
          goto LAB_0c2d9a1c;
        case 0xc:
          iVar2 = FUN_0c29e350(param_3,0x2cbf45e8,2);
          break;
        case 0xd:
          iVar2 = FUN_0c29e350(param_3,0x2cbf45e4,2);
          break;
        case 0x22:
          iVar2 = FUN_0c29e350(param_3,0x2cbf45f0,2);
        }
      }
LAB_0c2d992e:
    } while ((param_1 != pbVar4 + -1) && (iVar2 == 0));
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}


