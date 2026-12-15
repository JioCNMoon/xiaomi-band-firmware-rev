// FUN_0cb41242 @ 0xcb41242  (thumb)

void FUN_0cb41242(int param_1,int param_2,byte param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  int *unaff_r5;
  int *unaff_r6;
  undefined1 *puVar3;
  undefined1 auStack_30 [5];
  bool bStack_2b;
  byte bStack_2a;
  byte bStack_29;
  
  bStack_29 = param_3;
  bStack_2a = param_3;
  puVar3 = auStack_30;
  uVar2 = 0x5f97df30;
LAB_0cb41262:
  do {
    while (uVar2 == 0x819d5940) {
LAB_0cb41328:
      uVar2 = 0x2843bce4;
    }
    if (0x819d5940 < uVar2) {
      if (uVar2 == 0xbbdba9af) {
        iVar1 = *unaff_r5;
        *param_4 = 0xf;
        *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(*(int *)(iVar1 + 4) + 0x140);
        uVar2 = 0x95ff5bc5;
      }
      else if (uVar2 < 0xbbdba9b0) {
        if (uVar2 == 0x95ff5bc5) {
LAB_0cb41290:
          uVar2 = 0xffd68a8;
        }
        else if (uVar2 == 0xbb66c22f) {
LAB_0cb41294:
          uVar2 = 0x2e271d6e;
        }
        else if ((uVar2 == 0x878741af) && (uVar2 = 0x25bb8bc4, (bStack_2b & 1U) != 0)) {
          uVar2 = 0xea21167c;
        }
      }
      else if (uVar2 == 0xd3ddb860) {
        unaff_r5 = (int *)(puVar3 + -8);
        unaff_r6 = (int *)(puVar3 + -0x10);
        param_4 = (int *)(puVar3 + -0x18);
        iVar1 = *(int *)(param_1 + 0xc);
        *(int *)(puVar3 + -8) = param_1;
        *(int *)(param_1 + 0xc) = iVar1 - param_2;
        *(int *)(puVar3 + -0x10) = param_2;
        uVar2 = 0xbb66c22f;
        *(uint *)(puVar3 + -0x18) = iVar1 - 1U & 0xf;
        puVar3 = puVar3 + -0x18;
      }
      else {
        if (uVar2 == 0xea21167c) goto LAB_0cb413ae;
        if (uVar2 == 0xca6f86c5) goto LAB_0cb41328;
      }
      goto LAB_0cb41262;
    }
    if (uVar2 == 0x3ba118f9) {
      *(int *)(puVar3 + -8) = param_1;
      iVar1 = *(int *)(param_1 + 0xc);
      *(int *)(puVar3 + -0x10) = param_2;
      *(int *)(param_1 + 0xc) = iVar1 - param_2;
      *(uint *)(puVar3 + -0x18) = iVar1 - 1U & 0xf;
      uVar2 = 0xd3ddb860;
      puVar3 = puVar3 + -0x18;
    }
    else if (uVar2 < 0x3ba118fa) {
      if (uVar2 == 0x2843bce4) {
        bStack_2b = *param_4 == 0;
        uVar2 = 0x878741af;
      }
      else if (uVar2 < 0x2843bce5) {
        if (uVar2 == 0xffd68a8) goto LAB_0cb41294;
        if (uVar2 == 0x25bb8bc4) {
          *param_4 = *param_4 + -1;
          goto LAB_0cb41290;
        }
      }
      else if (uVar2 == 0x2e271d6e) {
        iVar1 = *unaff_r6;
        *unaff_r6 = iVar1 + -1;
        if (iVar1 == 0) {
          uVar2 = 0x70793fc9;
        }
        else {
          uVar2 = 0xca6f86c5;
        }
      }
    }
    else {
      if (uVar2 == 0x70793fc9) {
        return;
      }
      if (uVar2 == 0x80c76cde) {
        iVar1 = *unaff_r5;
        *param_4 = 0xf;
        *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(*(int *)(iVar1 + 4) + 0x140);
LAB_0cb413ae:
        uVar2 = 0xbbdba9af;
      }
      else if ((uVar2 == 0x5f97df30) && (uVar2 = 0xd3ddb860, ((bStack_29 | bStack_2a) & 1) == 0)) {
        uVar2 = 0x3ba118f9;
      }
    }
  } while( true );
}


