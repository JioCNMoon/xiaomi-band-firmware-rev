// FUN_0c5fd1d4 @ 0xc5fd1d4  (thumb)

/* WARNING: Possible PIC construction at 0x0c5fd312: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5fd316) */

void FUN_0c5fd1d4(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  float fStack_28;
  float fStack_24;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc45d88,0x2cc45d78);
    return;
  }
  if (param_2 != 0) {
    iVar1 = func_0x0c5977c8();
    iVar2 = func_0x0c597618(0);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc45dc4,0x2cc45d78);
      if (iVar2 == 0) {
        return;
      }
    }
    else {
      if (iVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2cc45dc4,0x2cc45d78);
        (*(code *)0x1c036639)(iVar1);
        return;
      }
      func_0x0c597428(0x3f800000,iVar1);
      func_0x0c597768(iVar1,0);
      func_0x0c595e98(iVar1,0xff);
      if (param_3 == 0) {
        uStack_50 = CONCAT22(CONCAT11(uStack_50._3_1_,*(undefined1 *)(param_2 + 10)),
                             *(undefined2 *)(param_2 + 8));
        func_0x0c596130(iVar1,uStack_50);
        uStack_4c = CONCAT22(CONCAT11(uStack_4c._3_1_,*(undefined1 *)(param_2 + 10)),
                             *(undefined2 *)(param_2 + 8));
        func_0x0c595c10(iVar1,uStack_4c);
      }
      else if (param_3 == 100) {
        uStack_48 = CONCAT22(CONCAT11(uStack_48._3_1_,*(undefined1 *)(param_2 + 10)),
                             *(undefined2 *)(param_2 + 8));
        func_0x0c596130(iVar1,uStack_48);
        uStack_44 = CONCAT22(CONCAT11(uStack_44._3_1_,*(undefined1 *)(param_2 + 10)),
                             *(undefined2 *)(param_2 + 8));
        func_0x0c595c10(iVar1,uStack_44);
      }
      else if ((param_3 * -0x3d70a3d7 + 0x51eb850U >> 2 | param_3 * 0x40000000) < 0x28f5c29) {
        uStack_40 = CONCAT22(CONCAT11(uStack_40._3_1_,*(undefined1 *)(param_2 + 0x1a)),
                             *(undefined2 *)(param_2 + 0x18));
        func_0x0c596130(iVar1,uStack_40);
        uStack_3c = CONCAT22(CONCAT11(uStack_3c._3_1_,*(undefined1 *)(param_2 + 0x1a)),
                             *(undefined2 *)(param_2 + 0x18));
        func_0x0c595c10(iVar1,uStack_3c);
      }
      else if (param_3 < 100) {
        uStack_38 = CONCAT22(CONCAT11(uStack_38._3_1_,*(undefined1 *)(param_2 + 10)),
                             *(undefined2 *)(param_2 + 8));
        func_0x0c596130(iVar1,uStack_38);
        uStack_34 = CONCAT22(CONCAT11(uStack_34._3_1_,*(undefined1 *)(param_2 + 10)),
                             *(undefined2 *)(param_2 + 8));
        func_0x0c595c10(iVar1,uStack_34);
      }
      else {
        uStack_30 = CONCAT22(CONCAT11(uStack_30._3_1_,*(undefined1 *)(param_2 + 0x1a)),
                             *(undefined2 *)(param_2 + 0x18));
        func_0x0c596130(iVar1,uStack_30);
        uStack_2c = CONCAT22(CONCAT11(uStack_2c._3_1_,*(undefined1 *)(param_2 + 0x1a)),
                             *(undefined2 *)(param_2 + 0x18));
        func_0x0c595c10(iVar1,uStack_2c);
      }
      func_0x0c5960f8(iVar1,0);
      fVar3 = (float)FUN_0c5fd11c(param_2,param_4);
      fVar4 = (float)param_4;
      fVar5 = (float)(longlong)(int)(param_4 >> 1) + -fVar4 * 0.5;
      fVar3 = ((float)(longlong)(int)(param_4 >> 1) - fVar3) + -fVar4 * 0.5;
      fStack_28 = (fVar3 - fVar5) * 0.70710677 + fVar4 * 0.5;
      fStack_24 = (fVar3 + fVar5) * 0.70710677 + fVar4 * 0.5;
      if (param_4 == 0x48) {
        if ((param_2 == 0x2cdc4e94) || (param_2 == 0x2cdc4e5c)) {
          fVar3 = 3.07;
        }
        else {
          fVar3 = 3.07;
          if (param_2 != 0x2cdc4e24) {
            fVar3 = (float)((uint)(param_2 == 0x2cdc4dec) * 0x40447ae1 +
                           (uint)(param_2 != 0x2cdc4dec) * 0x40800000);
          }
        }
      }
      else if (param_4 == 0xd4) {
        fVar3 = 10.0;
      }
      else {
        fVar3 = (float)(longlong)(int)((param_4 << 5) / 0x13c) * 0.5;
      }
      func_0x0c596348(fVar3,0,0x43b40000,iVar2,&fStack_28,1);
      func_0x0c596398(iVar1,iVar2);
      func_0x0c597280(iVar1);
    }
    (*(code *)0x1c0357b9)(iVar2);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc45da4,0x2cc45d78);
  return;
}


