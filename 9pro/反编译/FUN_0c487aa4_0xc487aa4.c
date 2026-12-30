// FUN_0c487aa4 @ 0xc487aa4  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c487aa4(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  int aiStack_24 [2];
  
  bVar5 = false;
LAB_0c487ab4:
  do {
    while( true ) {
      uVar2 = FUN_0c487a4c(param_2);
      if (uVar2 == 0xb0) {
        if (!bVar5) {
          FUN_0c4871dc(param_1,0,0xe,0,aiStack_24);
          FUN_0c487228(param_1,0,0xf,0,aiStack_24);
          return 0;
        }
        return 0;
      }
      if ((int)(uVar2 << 0x18) < 0) break;
      iVar3 = (uVar2 & 0x3f) * 4 + 4;
      FUN_0c4871dc(param_1,0,0xd,0,aiStack_24);
      if ((int)(uVar2 << 0x19) < 0) {
        aiStack_24[0] = aiStack_24[0] - iVar3;
      }
      else {
        aiStack_24[0] = aiStack_24[0] + iVar3;
      }
LAB_0c487b7e:
      FUN_0c487228(param_1,0,0xd,0,aiStack_24);
    }
    uVar4 = uVar2 & 0xf0;
    if (uVar4 == 0x80) {
      uVar4 = FUN_0c487a4c(param_2);
      uVar4 = uVar4 | uVar2 << 8;
      if (uVar4 == 0x8000) {
        return 9;
      }
      uVar4 = uVar4 << 4;
      iVar3 = FUN_0c4875d4(param_1,0,uVar4 & 0xffff);
      if (iVar3 != 0) {
        return 9;
      }
      if ((uVar4 & 0x8000) != 0) {
        bVar5 = true;
      }
      goto LAB_0c487ab4;
    }
    if (uVar4 == 0xb0) {
      if (uVar2 == 0xb1) {
        uVar2 = FUN_0c487a4c(param_2);
        if (uVar2 == 0) {
          return 9;
        }
        if ((uVar2 & 0xf0) != 0) {
          return 9;
        }
        iVar3 = FUN_0c4875d4(param_1,0,uVar2);
      }
      else {
        if (uVar2 == 0xb2) {
          uVar2 = 2;
          FUN_0c4871dc(param_1,0,0xd,0,aiStack_24);
          uVar4 = FUN_0c487a4c(param_2);
          iVar3 = aiStack_24[0];
          while ((int)(uVar4 << 0x18) < 0) {
            uVar1 = uVar2 & 0xff;
            uVar2 = uVar2 + 7;
            iVar3 = iVar3 + ((uVar4 & 0x7f) << uVar1);
            aiStack_24[0] = iVar3;
            uVar4 = FUN_0c487a4c(param_2);
          }
          aiStack_24[0] = ((uVar4 & 0x7f) << (uVar2 & 0xff)) + iVar3 + 0x204;
          goto LAB_0c487b7e;
        }
        if (uVar2 == 0xb3) {
          uVar2 = FUN_0c487a4c(param_2);
          iVar3 = FUN_0c4875d4(param_1,1,(uVar2 & 0xf0) << 0xc | (uVar2 & 0xf) + 1);
        }
        else {
          if ((uVar2 & 0xfc) == 0xb4) {
            return 9;
          }
          iVar3 = FUN_0c4875d4(param_1,1,(uVar2 & 7) + 1 | 0x80000);
        }
      }
    }
    else if (uVar4 < 0xb1) {
      if (uVar4 == 0x90) {
        if ((uVar2 & 0xd) == 0xd) {
          return 9;
        }
        FUN_0c4871dc(param_1,0,uVar2 & 0xf,0,aiStack_24);
        FUN_0c487228(param_1,0,0xd,0,aiStack_24);
        goto LAB_0c487ab4;
      }
      if (uVar4 != 0xa0) {
        return 9;
      }
      uVar4 = 0xff0 >> (~uVar2 & 7) & 0xff0;
      if ((int)(uVar2 << 0x1c) < 0) {
        uVar4 = uVar4 | 0x4000;
      }
      iVar3 = FUN_0c4875d4(param_1,0,uVar4);
    }
    else if (uVar4 == 0xc0) {
      if (uVar2 == 0xc6) {
        uVar2 = FUN_0c487a4c(param_2);
        iVar3 = FUN_0c4875d4(param_1,3,(uVar2 & 0xf0) << 0xc | (uVar2 & 0xf) + 1);
      }
      else if (uVar2 == 199) {
        uVar2 = FUN_0c487a4c(param_2);
        if (uVar2 == 0) {
          return 9;
        }
        if ((uVar2 & 0xf0) != 0) {
          return 9;
        }
        iVar3 = FUN_0c4875d4(param_1,4,uVar2,0);
      }
      else if ((uVar2 & 0xf8) == 0xc0) {
        iVar3 = FUN_0c4875d4(param_1,3,(uVar2 & 0xf) + 1 | 0xa0000);
      }
      else if (uVar2 == 200) {
        uVar2 = FUN_0c487a4c(param_2);
        iVar3 = FUN_0c4875d4(param_1,1,(uVar2 & 0xf) + 1 | ((uVar2 & 0xf0) + 0x10) * 0x1000,5);
      }
      else {
        if (uVar2 != 0xc9) {
          return 9;
        }
        uVar2 = FUN_0c487a4c(param_2);
        iVar3 = FUN_0c4875d4(param_1,1,(uVar2 & 0xf0) << 0xc | (uVar2 & 0xf) + 1,5);
      }
    }
    else {
      if ((uVar2 & 0xf8) != 0xd0) {
        return 9;
      }
      iVar3 = FUN_0c4875d4(param_1,1,(uVar2 & 7) + 1 | 0x80000,5);
    }
    if (iVar3 != 0) {
      return 9;
    }
  } while( true );
}


