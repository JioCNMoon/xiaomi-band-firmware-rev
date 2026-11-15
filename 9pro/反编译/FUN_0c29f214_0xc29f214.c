//  @ 0xc29f214  (thumb)

void FUN_0c29f214(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *in_r3;
  int iVar5;
  int unaff_r7;
  int iVar6;
  int iVar7;
  int unaff_r11;
  undefined8 uVar8;
  
  iVar7 = *in_r3;
  iVar2 = func_0x0c1c075e();
  iVar6 = 0;
  iVar5 = 0x2d - ((uint)(iVar2 << 0x18) >> 0x19);
  *(int *)(unaff_r7 + 0xc) = iVar5;
  *(int *)(unaff_r7 + 0x10) = iVar2;
  *(int *)(unaff_r7 + 0x14) = iVar7 + iVar5 * 2;
  do {
    if ((int)(uint)*(byte *)(unaff_r7 + 0x10) <= iVar6) {
      func_0x0c4349c0(unaff_r7 + 0x34,0,0x2c);
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
      *(undefined4 *)(unaff_r7 + 0x28) = 0;
      *(undefined4 *)(unaff_r7 + 0x2c) = 0;
      *(undefined4 *)(unaff_r7 + 0x30) = 0;
      uVar8 = func_0x0c06b470(0);
      *(undefined8 *)(unaff_r7 + 0x18) = uVar8;
      func_0x0c0712d4(unaff_r7 + 0x18,unaff_r7 + 0x34);
      uVar3 = func_0x0c0645e0(0x2c6cd695);
      func_0x0c068350(unaff_r7 + 0x24,0x10,uVar3,*(int *)(unaff_r7 + 0x44) + 1);
      func_0x0c1e3e08();
      uVar4 = *(uint *)(unaff_r7 + 0x18);
      *(uint *)(unaff_r7 + 0x18) = uVar4 - 0x54600;
      *(uint *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) - (uint)(uVar4 < 0x54600);
      func_0x0c0712d4(unaff_r7 + 0x18,unaff_r7 + 0x34);
      uVar3 = func_0x0c0645e0(0x2c6cd695);
      func_0x0c068350(unaff_r7 + 0x24,0x10,uVar3,*(int *)(unaff_r7 + 0x44) + 1);
      func_0x0c1e3e08();
      uVar4 = *(uint *)(unaff_r7 + 0x18);
      *(uint *)(unaff_r7 + 0x18) = uVar4 + 0xa8c00;
      *(uint *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + (uint)(0xfff573ff < uVar4);
      func_0x0c0712d4(unaff_r7 + 0x18,unaff_r7 + 0x34);
      uVar3 = func_0x0c0645e0(0x2c6cd695);
      func_0x0c068350(unaff_r7 + 0x24,0x10,uVar3,*(int *)(unaff_r7 + 0x44) + 1);
      func_0x0c1e3e08();
      iVar2 = func_0x0c1baf34();
      if (iVar2 == 1) {
        func_0x0c1bafe2();
      }
      else {
        func_0x0c1bafe2();
      }
      func_0x0c1bafe2();
      return;
    }
    uVar3 = func_0x0c1c073c();
    uVar4 = *(int *)(unaff_r7 + 0xc) + iVar6;
    if (uVar4 < 0x5b) {
      *(uint *)(unaff_r7 + 4) = uVar4;
      *(undefined4 *)(unaff_r7 + 8) = uVar3;
      func_0x0c1bbaba(uVar3,1);
      if (*(int *)(unaff_r7 + 4) == 0x2d) {
        if ((iVar7 == 0) || (unaff_r11 == 0)) {
          uVar3 = 0x2c6cd3c6;
        }
        else {
          cVar1 = *(char *)(iVar7 + 0xab);
          if (cVar1 == '\x01') {
            if (*(char *)(iVar7 + 0xac) == '\0') {
              uVar3 = 0x2c6cd408;
            }
            else {
              uVar3 = 0x2c6cd43f;
            }
          }
          else if (cVar1 == '\x02') {
            uVar3 = 0x2c6cd475;
          }
          else if (cVar1 == '\x03') {
            uVar3 = 0x2c6cd4ad;
          }
          else {
            if (unaff_r11 != 3) goto LAB_0c29f252;
            uVar3 = 0x2c6cd4e3;
          }
        }
      }
      else if ((iVar7 == 0) || (unaff_r11 == 0)) {
LAB_0c29f33c:
        uVar3 = 0x2c6cd518;
      }
      else {
        cVar1 = *(char *)(*(int *)(unaff_r7 + 0x14) + 0x51);
        if (cVar1 == '\x01') {
          if (*(char *)(*(int *)(unaff_r7 + 0x14) + 0x52) == '\0') {
            uVar3 = 0x2c6cd557;
          }
          else {
            uVar3 = 0x2c6cd58b;
          }
        }
        else if (cVar1 == '\x02') {
          uVar3 = 0x2c6cd5be;
        }
        else if (cVar1 == '\x03') {
          uVar3 = 0x2c6cd5f3;
        }
        else if (unaff_r11 == 2) {
          uVar3 = 0x2c6cd626;
        }
        else {
          if (unaff_r11 != 3) goto LAB_0c29f33c;
          uVar3 = 0x2c6cd663;
        }
      }
      func_0x0c1e17d8(*(undefined4 *)(unaff_r7 + 8),uVar3);
    }
    else {
      func_0x0c1bba44(uVar3,1);
    }
LAB_0c29f252:
    iVar6 = iVar6 + 1;
    *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + 2;
  } while( true );
}


