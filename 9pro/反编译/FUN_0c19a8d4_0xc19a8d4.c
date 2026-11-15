//  @ 0xc19a8d4  (thumb)

void FUN_0c19a8d4(undefined4 param_1,byte *param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [12];
  byte bStack_4c;
  undefined1 auStack_4b [3];
  uint uStack_48;
  undefined1 *puStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  byte bStack_34;
  undefined1 auStack_33 [7];
  undefined4 *puStack_2c;
  
  if ((*param_2 - 0x31 < 9) && (iVar1 = func_0x0c44c198(), iVar1 == 0)) {
    uVar9 = FUN_0c187bc0();
    uVar2 = func_0x0c0657ec(param_2,0,10);
    if ((int)(uint)(uVar2 < (uint)uVar9) <= -(int)((ulonglong)uVar9 >> 0x20)) {
      uVar3 = func_0x0c434888(param_1);
      func_0x0c0781a8(auStack_58,param_1,uVar3);
      func_0x0c0781a8(&bStack_4c,0x2c65f041,1);
      if (-1 < (int)((uint)bStack_4c << 0x1f)) {
        uStack_48 = (uint)(bStack_4c >> 1);
        puStack_44 = auStack_4b;
      }
      puVar4 = (undefined4 *)func_0x0c0782c0(auStack_58,puStack_44,uStack_48);
      uStack_64 = *puVar4;
      uStack_60 = puVar4[1];
      uStack_5c = puVar4[2];
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      uVar3 = func_0x0c434888(param_2);
      func_0x0c0781a8(&bStack_34,param_2,uVar3);
      puVar4 = puStack_2c;
      if (-1 < (int)((uint)bStack_34 << 0x1f)) {
        auStack_33._3_4_ = ZEXT14(bStack_34 >> 1);
        puVar4 = (undefined4 *)auStack_33;
      }
      piVar5 = (int *)func_0x0c0782c0(&uStack_64,puVar4,auStack_33._3_4_);
      uStack_40 = *piVar5;
      iStack_3c = piVar5[1];
      iStack_38 = piVar5[2];
      *piVar5 = 0;
      piVar5[1] = 0;
      piVar5[2] = 0;
      func_0x0c0761d8(&bStack_34);
      func_0x0c0761d8(&uStack_64);
      func_0x0c0761d8(&bStack_4c);
      func_0x0c0761d8(auStack_58);
      iVar1 = on_create(param_3[1],&uStack_40);
      if (iVar1 == 0) {
        piVar5 = (int *)*param_3;
        puVar4 = (undefined4 *)piVar5[1];
        puVar8 = (undefined4 *)piVar5[2];
        if (puVar4 < puVar8) {
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = 0;
            *(undefined4 *)((int)puVar4 + 3) = 0;
          }
          piVar5[1] = (int)puVar4 + 7;
        }
        else {
          iVar1 = -0x49249249;
          uVar9 = CONCAT44(0x24924924,*piVar5);
          uVar2 = ((int)puVar4 - *piVar5) * -0x49249249 + 1;
          if (0x24924924 < uVar2) {
            iVar1 = 0xc19aa1b;
            uVar9 = func_0x0c064b80();
          }
          uVar6 = (int)puVar8 - (int)uVar9;
          uVar7 = (uint)((ulonglong)uVar9 >> 0x20);
          if ((uVar6 < 0x7ffffff8) && (uVar7 = iVar1 * uVar6 * 2, uVar7 < uVar2)) {
            uVar7 = uVar2;
          }
          func_0x0c47e9d4(&bStack_34,uVar7);
          if (puStack_2c != (undefined4 *)0x0) {
            *puStack_2c = 0;
            *(undefined4 *)((int)puStack_2c + 3) = 0;
          }
          puStack_2c = (undefined4 *)((int)puStack_2c + 7);
          FUN_0c187582(piVar5,&bStack_34);
          func_0x0c474ba8(&bStack_34);
        }
        init_language_text(&uStack_40,piVar5[1] + -7);
        iVar1 = iStack_38;
        if (-1 < uStack_40 << 0x1f) {
          iVar1 = (int)&uStack_40 + 1;
        }
        func_0x0c06b0e8(6,0x2c6752aa,0x2c674cc0,iVar1);
      }
      func_0x0c0761d8(&uStack_40);
    }
  }
  return;
}


