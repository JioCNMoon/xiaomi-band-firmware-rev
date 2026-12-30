// FUN_0c560bf4 @ 0xc560bf4  (thumb)

void FUN_0c560bf4(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int unaff_r4;
  int iVar10;
  int unaff_r5;
  int unaff_r6;
  int iVar11;
  
  uVar1 = (undefined1)param_1;
  *(undefined1 *)(unaff_r5 + 0x14) = uVar1;
  uVar2 = (undefined1)unaff_r4;
  *(undefined1 *)(param_3 + 0x12) = uVar2;
  *(undefined1 *)(param_1 + 0x19) = uVar2;
  *(undefined1 *)(param_4 + 0x17) = uVar1;
  *(undefined1 *)(unaff_r4 + 0x18) = uVar1;
  *(undefined1 *)(unaff_r6 + 0x16) = uVar2;
  *(undefined1 *)(param_4 + 0x1b) = uVar1;
  *(undefined1 *)(param_3 + 0x1b) = uVar2;
  *(undefined1 *)(param_1 + 0x1a) = uVar2;
  *(undefined1 *)(unaff_r5 + 0x19) = uVar1;
  puVar4 = *(undefined4 **)(unaff_r4 + 0x74);
  *(undefined1 *)(param_4 + 0x15) = uVar2;
  *(undefined1 *)(param_4 + 0x17) = uVar2;
  *(char *)(unaff_r6 + 0x1a) = (char)puVar4;
  if (puVar4 == (undefined4 *)0x0) {
    FUN_0c130d20(4,0x2cbd771c,0x2cbd7488,0x2cd36f8c);
  }
  else {
    if (param_1 == 0) {
      FUN_0c130d20(4,0x2cbd71dc,0x2cbd7488,0x2cd36f8c);
      return;
    }
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar4[4] = 0;
    iVar5 = FUN_0c55d2bc();
    if (iVar5 != 0) {
      cVar3 = func_0x0c4c9448(param_1,0,0x27);
      if (cVar3 == '\x01') {
        uVar9 = 0xffffffff;
      }
      else {
        uVar9 = 1;
      }
      puVar4[4] = uVar9;
      uVar9 = func_0x0c4c81e0(param_1,0);
      *puVar4 = uVar9;
      func_0x0c4c9160(uVar9,0,0);
      func_0x0c4c83f8(uVar9,0,0);
      func_0x0c4c8770(uVar9,0,0);
      func_0x0c4c8500(uVar9,0,0);
      func_0x0c4c89c0(uVar9,0,0);
      func_0x0c4c7c60(uVar9,0,0);
      func_0x0c4c80a0(uVar9,0,0);
      func_0x0c4c93c0(uVar9,0,0);
      func_0x0c4c8628(uVar9,0x138,0x90);
      func_0x0c4c8240(uVar9,0);
      func_0x0c4c8318(uVar9,3);
      func_0x0c4c84c8(uVar9,3);
      func_0x0c4c83f0(uVar9,&UNK_0c6209cd,0,puVar4);
      if (param_3 == 0) {
        iVar11 = 0x2d;
      }
      else {
        iVar11 = 3;
      }
      iVar6 = func_0x0c4c8d58(uVar9,0);
      if (iVar6 != 0) {
        switch(*(undefined1 *)(iVar5 + 0xab)) {
        case 0:
          func_0x0c4c7fa0(iVar6,0x2cbd7668);
          break;
        case 1:
          if (*(char *)(iVar5 + 0xac) == '\0') {
            func_0x0c4c7fa0(iVar6,0x2cbd76b0);
          }
          else {
            func_0x0c4c7fa0(iVar6,0x2cbd768c);
          }
          break;
        case 2:
          func_0x0c4c7fa0(iVar6,0x2cbd76d4);
          break;
        case 3:
          func_0x0c4c7fa0(iVar6,0x2cbd76f8);
        }
      }
      func_0x0c4c9188(iVar6,7,0x840,0);
      puVar4[1] = iVar6;
      *(undefined1 *)(puVar4 + 2) = *(undefined1 *)(iVar5 + 0xab);
      *(undefined1 *)((int)puVar4 + 9) = *(undefined1 *)(iVar5 + 0xac);
      iVar10 = 0x870;
      iVar6 = iVar5;
      do {
        iVar7 = func_0x0c4c8d58(uVar9,0);
        if (iVar7 != 0) {
          switch(*(undefined1 *)(iVar6 + 0xad)) {
          case 0:
            func_0x0c4c7fa0(iVar7,0x2cbd75b4);
            break;
          case 1:
            func_0x0c4c7fa0(iVar7,0x2cbd75d8);
            break;
          case 2:
            func_0x0c4c7fa0(iVar7,0x2cbd7620);
            break;
          case 3:
            func_0x0c4c7fa0(iVar7,0x2cbd7644);
          }
        }
        func_0x0c4c9188(iVar7,7,iVar10 + puVar4[4] * -4,0);
        iVar6 = iVar6 + 2;
        iVar10 = iVar10 + puVar4[4] * -4 + 0x30;
      } while (iVar6 != iVar5 + iVar11 * 2);
      iVar6 = 0x810;
      iVar11 = iVar5 + iVar11 * -2;
      do {
        iVar10 = func_0x0c4c8d58(uVar9,0);
        if (iVar10 != 0) {
          switch(*(undefined1 *)(iVar5 + 0xa9)) {
          case 0:
            func_0x0c4c7fa0(iVar10,0x2cbd75b4);
            break;
          case 1:
            uVar8 = 0x2cbd75d8;
            if (*(char *)(iVar5 + 0xaa) != '\0') goto code_r0x0c560e06;
            func_0x0c4c7fa0(iVar10,0x2cbd75fc);
            break;
          case 2:
            func_0x0c4c7fa0(iVar10,0x2cbd7620);
            break;
          case 3:
            uVar8 = 0x2cbd7644;
code_r0x0c560e06:
            func_0x0c4c7fa0(iVar10,uVar8);
          }
        }
        func_0x0c4c9188(iVar10,7,iVar6 + puVar4[4] * 4,0);
        iVar5 = iVar5 + -2;
        iVar6 = iVar6 + puVar4[4] * 4 + -0x30;
      } while (iVar5 != iVar11);
      func_0x0c4c8800(uVar9,0x7bc,0);
    }
  }
  return;
}


