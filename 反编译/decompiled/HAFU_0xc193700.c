/* HAFU @ 0xc193700 */

void HAFU(int param_1,undefined4 param_2,byte param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  int unaff_r11;
  byte in_r12;
  
  *(int *)param_1 = param_1;
  *(undefined4 *)(param_1 + 4) = param_2;
  iVar2 = unaff_r11 + unaff_r9;
  *(byte *)(param_1 + param_4) = param_3 ^ in_r12;
  uVar3 = 4;
  do {
    uVar1 = uVar3;
    *(uint *)(unaff_r6 + uVar1 + -4) =
         *(uint *)(iVar2 + uVar1 + -4) ^ *(uint *)(unaff_r5 + uVar1 + -4);
    uVar3 = uVar1 + 4;
  } while (uVar1 + 4 <= unaff_r4);
  if (uVar1 < unaff_r4) {
    *(byte *)(unaff_r6 + uVar1) = *(byte *)(unaff_r5 + uVar1) ^ *(byte *)(iVar2 + uVar1);
    uVar3 = uVar1 + 1;
    if (uVar3 < unaff_r4) {
      *(byte *)(unaff_r6 + uVar3) = *(byte *)(unaff_r5 + uVar3) ^ *(byte *)(iVar2 + uVar3);
      uVar3 = uVar1 + 2;
      if (uVar3 < unaff_r4) {
        uVar1 = uVar1 + 3;
        *(byte *)(unaff_r6 + uVar3) = *(byte *)(unaff_r5 + uVar3) ^ *(byte *)(iVar2 + uVar3);
        if (uVar1 < unaff_r4) {
          *(byte *)(unaff_r6 + uVar1) = *(byte *)(iVar2 + uVar1) ^ *(byte *)(unaff_r5 + uVar1);
          goto code_r0x0c19362a;
        }
      }
    }
    if (*(int *)(unaff_r8 + 0x188) != 1) {
      return;
    }
    iVar2 = unaff_r8 + 0x178 + unaff_r9;
    if (unaff_r4 < 4) {
      uVar1 = 0;
      goto code_r0x0c19366c;
    }
  }
  else {
code_r0x0c19362a:
    if (*(int *)(unaff_r8 + 0x188) != 1) {
      return;
    }
    iVar2 = unaff_r8 + 0x178 + unaff_r9;
  }
  uVar3 = 4;
  do {
    uVar1 = uVar3;
    *(uint *)(iVar2 + -4 + uVar1) = *(uint *)(unaff_r6 + uVar1 + -4) ^ *(uint *)(iVar2 + -4 + uVar1)
    ;
    uVar3 = uVar1 + 4;
  } while (uVar1 + 4 <= unaff_r4);
  if (unaff_r4 <= uVar1) {
    return;
  }
code_r0x0c19366c:
  *(byte *)(iVar2 + uVar1) = *(byte *)(unaff_r6 + uVar1) ^ *(byte *)(iVar2 + uVar1);
  uVar3 = uVar1 + 1;
  if (uVar3 < unaff_r4) {
    *(byte *)(iVar2 + uVar3) = *(byte *)(unaff_r6 + uVar3) ^ *(byte *)(iVar2 + uVar3);
    uVar3 = uVar1 + 2;
    if (uVar3 < unaff_r4) {
      uVar1 = uVar1 + 3;
      *(byte *)(iVar2 + uVar3) = *(byte *)(unaff_r6 + uVar3) ^ *(byte *)(iVar2 + uVar3);
      if (uVar1 < unaff_r4) {
        *(byte *)(iVar2 + uVar1) = *(byte *)(unaff_r6 + uVar1) ^ *(byte *)(iVar2 + uVar1);
      }
    }
  }
  return;
}

