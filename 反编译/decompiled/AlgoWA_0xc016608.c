/* AlgoWA @ 0xc016608 */

void AlgoWA(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int unaff_r4;
  uint unaff_r7;
  uint unaff_r8;
  undefined4 unaff_r9;
  byte unaff_r10;
  int unaff_r11;
  undefined1 uVar5;
  int in_r12;
  byte bStack00000024;
  byte bStack00000025;
  
  do {
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(unaff_r11 * in_r12 + param_2 + 0xc);
    while( true ) {
      uVar5 = 0x3c;
      iVar4 = unaff_r11 * unaff_r8 + *(int *)(unaff_r4 + 0xf20);
      unaff_r10 = unaff_r10 + 1;
      *(uint *)(iVar4 + 0xc) =
           ((param_3 & 0xf) * 0x100 + (uint)bStack00000025) * 0x3c + *(int *)(iVar4 + 8);
      uVar2 = uRam0c016658;
      uVar1 = uRam0c016624;
      unaff_r8 = (uint)unaff_r10;
      if (unaff_r7 <= unaff_r8) {
        for (iVar4 = 0; iVar4 < (int)(uint)**(byte **)(unaff_r4 + 0xf20); iVar4 = iVar4 + 1) {
          func_0x0c029618(4,uVar1,uVar2);
        }
        return;
      }
      func_0x0c0295e0(&stack0x00000024,unaff_r4 + unaff_r8 * 2 + 0x11,2);
      iVar4 = iRam0c016654;
      param_3 = (uint)bStack00000024;
      uVar3 = (uint)(bStack00000024 >> 4);
      if (4 < uVar3) {
        uVar5 = 1;
      }
      *(byte *)(unaff_r11 * unaff_r8 + *(int *)(unaff_r4 + 0xf20) + 4) = bStack00000024 >> 4;
      if (uVar3 < 5) {
        uVar5 = *(undefined1 *)(iVar4 + uVar3);
      }
      *(undefined1 *)(*(int *)(unaff_r4 + 0xf20) + unaff_r11 * unaff_r8 + 5) = uVar5;
      param_2 = *(int *)(unaff_r4 + 0xf20);
      if (unaff_r8 != 0) break;
      *(undefined4 *)(param_2 + 8) = unaff_r9;
    }
    in_r12 = unaff_r8 - 1;
    param_1 = unaff_r11 * unaff_r8 + param_2;
  } while( true );
}

