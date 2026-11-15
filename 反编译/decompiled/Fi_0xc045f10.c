/* Fi @ 0xc045f10 */

void Fi(undefined4 param_1,undefined4 param_2,byte param_3,byte param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int unaff_r9;
  int unaff_r11;
  
  *(byte *)(unaff_r11 + 0x3a) = param_3 | 2;
  *(byte *)(unaff_r11 + 0x38) = param_4 & 0xfd;
  *(byte *)(unaff_r11 + 0x3a) = *(byte *)(unaff_r11 + 0x3a) & 0xfd;
  if (*(int *)(unaff_r11 + 0x25c) != 0) {
    func_0x0c04cee8();
    iVar1 = func_0x0c04ccf0(*(undefined4 *)(unaff_r9 + 0x14));
    iVar7 = *(int *)(unaff_r9 + 0x14);
    if ((iVar1 != 0) && (*(char *)(iVar7 + 0x39) == '\x01')) {
      func_0x0c04cee8(iVar7,0x3a,0);
      if (*(code **)(iVar7 + 0x2c) == (code *)0x0) {
        do {
        } while (*(int *)(iVar7 + 0x30) != 0);
      }
      else {
        (**(code **)(iVar7 + 0x2c))(iVar7);
      }
      uVar8 = 0;
      *(undefined4 *)(iVar7 + 0x34) = 0;
      func_0x0c04cee8(iVar7,0x3b,0);
      iVar7 = *(int *)(unaff_r9 + 0x14);
      uVar3 = *(uint *)(iVar7 + 0x25c);
      if (uVar3 != 0) {
        do {
          while (*(char *)(iVar7 + uVar8 + 0x23c) != '\0') {
            uVar8 = uVar8 + 1;
            if (uVar3 <= uVar8) goto code_r0x0c045b2a;
          }
          puVar2 = (undefined4 *)func_0x0c04cd68(iVar7 + 0x264);
          iVar1 = *(int *)(unaff_r9 + 0x14) + uVar8 * 0x10;
          uVar4 = *(undefined4 *)(iVar1 + 0x40);
          uVar5 = *(undefined4 *)(iVar1 + 0x44);
          uVar6 = *(undefined4 *)(iVar1 + 0x48);
          *puVar2 = *(undefined4 *)(iVar1 + 0x3c);
          puVar2[1] = uVar4;
          puVar2[2] = uVar5;
          puVar2[3] = uVar6;
          iVar7 = *(int *)(unaff_r9 + 0x14);
          uVar8 = uVar8 + 1;
          uVar3 = *(uint *)(iVar7 + 0x25c);
        } while (uVar8 < uVar3);
      }
    }
code_r0x0c045b2a:
    func_0x0c04cfe0(iVar7 + 0x3c,0,0x200);
    func_0x0c04cfe0(*(int *)(unaff_r9 + 0x14) + 0x23c,0,0x20);
    *(undefined4 *)(*(int *)(unaff_r9 + 0x14) + 0x25c) = 0;
  }
  func_0x0c04d0b8();
  func_0x0c04cee8(*(undefined4 *)(unaff_r9 + 0x14),0x35,0);
  return;
}

