//  @ 0xc24ec40  (thumb)

void FUN_0c24ec40(int param_1)

{
  uint uVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 extraout_r1_00;
  int iVar3;
  int *piVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  uint uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  
  iVar6 = *(int *)(param_1 + 0xc);
  iVar7 = *(int *)(param_1 + 4);
  bVar5 = *(byte *)(param_1 + 8) & 0x7f;
  func_0x0c1b9f2c(uRam200bf388,&uStack_5c);
  if (bVar5 == 1) {
    uRam200cc8d8 = uStack_5c;
  }
  else if (bVar5 == 4) {
    uRam200cc890 = uStack_5c;
    uVar1 = uRam200cc890;
    uRam200cc890 = uStack_5c;
    if ((((uStack_5c & 0xffff) + 0x19) - (uRam200cc8d8 & 0xffff) & 0xffff) < 0x33) {
      uRam200cc890._2_2_ = (short)(uStack_5c >> 0x10);
      iVar3 = (int)(short)(uRam200cc890._2_2_ - uRam200cc8d8._2_2_);
      uRam200cc890 = uVar1;
      if ((iVar3 < 0x1a) && (iVar3 + 0x19 < 0 == SCARRY4(iVar3,0x19))) {
        iVar3 = 0;
        piVar4 = (int *)(iRam200cc884 + 4);
        while ((iVar3 < iVar6 && (piVar4 = piVar4 + 1, iVar7 != *(int *)(*piVar4 + 0x60)))) {
          iVar3 = iVar3 + 1;
        }
        func_0x0c03b094(0,&uStack_58);
        if (iVar3 == 0) {
          func_0x0c3ddb08();
          func_0x0c3c90b8();
          func_0x0c0645e0(0x2c6ad338);
          func_0x0c2131ac();
        }
        else {
          if (iVar3 == 1) {
            func_0x0c3e1900(0x3c);
            func_0x0c3c90b8();
            func_0x0c0645e0(0x2c6ad338);
            func_0x0c2131ac();
            func_0x0c417d64(0x2c68b246,1);
            func_0x0c45f3c8(0x2c68b22a,extraout_r1,uStack_58,uStack_54);
            uVar2 = 0x2c6ad352;
          }
          else {
            if (iVar3 != 2) {
              func_0x0c4349c0(auStack_44,0,0x2c);
              uStack_40 = 0x16000e;
              func_0x0c3ca7b4(auStack_44);
              func_0x0c435c48();
              return;
            }
            func_0x0c3e1900(0xf0);
            func_0x0c3c90b8();
            func_0x0c0645e0(0x2c6ad338);
            func_0x0c2131ac();
            func_0x0c417d64(0x2c68b246,4);
            func_0x0c45f3c8(0x2c68b22a,extraout_r1_00,uStack_58,uStack_54);
            uVar2 = 0x2c6ad374;
          }
          func_0x0c06b0e8(6,uVar2,0x2c68b24e,0x2c6ad787,uStack_58,uStack_54);
        }
      }
    }
  }
  return;
}


