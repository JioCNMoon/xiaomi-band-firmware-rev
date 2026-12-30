// FUN_0c67f878 @ 0xc67f878  (thumb)

undefined4 FUN_0c67f878(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  int iStack_28;
  undefined1 auStack_24 [8];
  
  bVar5 = false;
LAB_0c67f886:
  do {
    while( true ) {
      uVar2 = FUN_0c67f820(param_2);
      if (uVar2 == 0xb0) {
        if (!bVar5) {
          FUN_0c67efc8(param_1,0,0xe,0,&iStack_28);
          FUN_0c67f014(param_1,0,0xf,0,&iStack_28);
        }
        return 0;
      }
      if ((int)(uVar2 << 0x18) < 0) break;
      iVar3 = (uVar2 & 0x3f) * 4 + 4;
      FUN_0c67efc8(param_1,0,0xd,0,&iStack_28);
      if ((int)(uVar2 << 0x19) < 0) {
        iVar3 = -iVar3;
      }
      iStack_28 = iStack_28 + iVar3;
      FUN_0c67f014(param_1,0,0xd,0,&iStack_28);
    }
    uVar4 = uVar2 & 0xf0;
    if (uVar4 == 0xa0) {
      uVar4 = 0xff0 >> (~uVar2 & 7) & 0xff0;
      if ((int)(uVar2 << 0x1c) < 0) {
        uVar4 = uVar4 | 0x4000;
      }
LAB_0c67f9c2:
      iVar3 = FUN_0c67f3a4(param_1,0,uVar4);
    }
    else {
      if (uVar4 < 0xa1) {
        if (uVar4 == 0x80) {
          uVar4 = FUN_0c67f820(param_2);
          uVar4 = uVar4 | uVar2 << 8;
          if (uVar4 == 0x8000) {
            return 9;
          }
          uVar4 = uVar4 << 4;
          iVar3 = FUN_0c67f3a4(param_1,0,uVar4 & 0xffff);
          if (iVar3 != 0) {
            return 9;
          }
          if ((uVar4 & 0x8000) != 0) {
            bVar5 = true;
          }
        }
        else {
          if (uVar4 != 0x90) {
            return 9;
          }
          if ((uVar2 & 0xd) == 0xd) {
            return 9;
          }
          FUN_0c67efc8(param_1,0,uVar2 & 0xf,0,&iStack_28);
          FUN_0c67f014(param_1,0,0xd,0,&iStack_28);
        }
        goto LAB_0c67f886;
      }
      if (uVar4 == 0xb0) {
        switch(uVar2) {
        case 0xb1:
          uVar4 = FUN_0c67f820(param_2);
          if (0xe < (uVar4 - 1 & 0xff)) {
            return 9;
          }
          goto LAB_0c67f9c2;
        case 0xb2:
          FUN_0c67efc8(param_1,0,0xd,0,&iStack_28);
          uVar4 = FUN_0c67f820(param_2);
          uVar2 = 2;
          iVar3 = iStack_28;
          while ((int)(uVar4 << 0x18) < 0) {
            uVar1 = uVar2 & 0xff;
            uVar2 = uVar2 + 7;
            iVar3 = iVar3 + ((uVar4 & 0x7f) << uVar1);
            iStack_28 = iVar3;
            uVar4 = FUN_0c67f820(param_2);
          }
          iStack_28 = (uVar4 << (uVar2 & 0xff)) + iVar3 + 0x204;
          FUN_0c67f014(param_1,0,0xd,0,&iStack_28);
          goto LAB_0c67f886;
        case 0xb3:
          uVar2 = FUN_0c67f820(param_2);
          iVar3 = FUN_0c67f3a4(param_1,1,(uVar2 & 0xf0) << 0xc | (uVar2 & 0xf) + 1);
          break;
        case 0xb4:
          iVar3 = FUN_0c67f3a4(param_1,5,0);
          break;
        case 0xb5:
          FUN_0c67efc8(param_1,0,0xd,0,auStack_24);
          goto LAB_0c67f886;
        default:
          if ((uVar2 & 0xfc) == 0xb4) {
            return 9;
          }
          iVar3 = FUN_0c67f3a4(param_1,1,(uVar2 & 7) + 1 | 0x80000);
        }
      }
      else if (uVar4 == 0xc0) {
        if (uVar2 == 0xc6) {
          uVar2 = FUN_0c67f820(param_2);
          iVar3 = FUN_0c67f3a4(param_1,3,(uVar2 & 0xf0) << 0xc | (uVar2 & 0xf) + 1);
        }
        else if (uVar2 == 199) {
          iVar3 = FUN_0c67f820(param_2);
          if (0xe < (iVar3 - 1U & 0xff)) {
            return 9;
          }
          iVar3 = FUN_0c67f3a4(param_1,4,iVar3,0);
        }
        else if ((uVar2 & 0xf8) == 0xc0) {
          iVar3 = FUN_0c67f3a4(param_1,3,(uVar2 & 0xf) + 1 | 0xa0000);
        }
        else {
          if (uVar2 == 200) {
            uVar2 = FUN_0c67f820(param_2);
            uVar2 = (uVar2 & 0xf) + 1 | ((uVar2 & 0xf0) + 0x10) * 0x1000;
          }
          else {
            if (uVar2 != 0xc9) {
              return 9;
            }
            uVar2 = FUN_0c67f820(param_2);
            uVar2 = (uVar2 & 0xf0) << 0xc | (uVar2 & 0xf) + 1;
          }
          iVar3 = FUN_0c67f3a4(param_1,1,uVar2,5);
        }
      }
      else {
        if ((uVar2 & 0xf8) != 0xd0) {
          return 9;
        }
        iVar3 = FUN_0c67f3a4(param_1,1,(uVar2 & 7) + 1 | 0x80000,5);
      }
    }
    if (iVar3 != 0) {
      return 9;
    }
  } while( true );
}


