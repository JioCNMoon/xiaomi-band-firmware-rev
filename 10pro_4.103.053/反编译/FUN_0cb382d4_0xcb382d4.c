// FUN_0cb382d4 @ 0xcb382d4  (thumb)

undefined4 FUN_0cb382d4(int param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  byte abStack_228 [2];
  undefined1 auStack_226 [4];
  undefined1 auStack_222 [4];
  undefined1 auStack_21e [4];
  undefined1 auStack_21a [6];
  undefined4 auStack_214 [3];
  char acStack_207 [33];
  byte abStack_1e6 [4];
  char cStack_1e2;
  undefined1 auStack_124 [2];
  undefined1 uStack_122;
  undefined1 uStack_120;
  
  iVar2 = FUN_0c61af24();
  FUN_0c61c290(0x2cd1c6d8,0x2cd1c6c8,0x2ce99354,0x19f,iVar2);
  if (iVar2 == 0) {
    func_0x0cbbb510(auStack_124,0,0x102);
    FUN_0cb37a3c(auStack_124,8);
    FUN_0cb37a48(auStack_124,8);
    uStack_122 = 0;
    uStack_120 = 4;
    func_0x0cbbb510(abStack_228,0,0x102);
    iVar2 = FUN_0c61aff0(auStack_124,9,abStack_228,0x102);
    FUN_0c61c290(0x2cd1c760,0x2cd1c6c8,0x2ce99354,0x1ae,iVar2);
    if (iVar2 < 2) {
      uVar9 = 0xffffffff;
    }
    else {
      uVar7 = (uint)*(byte *)((int)auStack_214 + iVar2 + -0x16);
      uVar4 = (uint)*(byte *)((int)auStack_214 + iVar2 + -0x15);
      FUN_0c61c290(0x2cd1c79c,0x2cd1c6c8,0x2ce99354,0x1b3,uVar7,uVar4);
      cVar1 = *(char *)((int)auStack_214 + iVar2 + -0x16);
      if ((cVar1 == -0x70) && (*(char *)((int)auStack_214 + iVar2 + -0x15) == '\0')) {
        if ((abStack_228[0] == 0x41) && ((uint)abStack_1e6[0] == iVar2 - 0x45U)) {
          FUN_0c61c290(0x2cd1cd8c,0x2cd1c6c8,0x2ce99354,0x1bf,uVar7,uVar4);
          FUN_0c61c290(0x2cd1cde0,0x2cd1c6c8,0x2ce99354,0x1c8,abStack_228[0] - 1);
          FUN_0cb38c46(param_1,abStack_228[0] - 1);
          pbVar8 = auStack_226;
          puVar5 = (undefined4 *)(param_1 + 4);
          do {
            uVar10 = *(undefined4 *)(pbVar8 + 4);
            uVar9 = *(undefined4 *)(pbVar8 + 8);
            uVar3 = *(undefined4 *)(pbVar8 + 0xc);
            *puVar5 = *(undefined4 *)pbVar8;
            puVar5[1] = uVar10;
            puVar5[2] = uVar9;
            puVar5[3] = uVar3;
            pbVar8 = pbVar8 + 0x10;
            puVar5 = puVar5 + 4;
          } while (pbVar8 != abStack_1e6);
          FUN_0cb38c46(param_1 + 0x44,0x40);
          FUN_0c61c290(0x2cd1ce28,0x2cd1c6c8,0x2ce99354,0x1d9,cStack_1e2);
          if (cStack_1e2 == '!') {
            iVar2 = 0x48;
          }
          else {
            iVar2 = 0x47;
          }
          uVar10 = *(undefined4 *)(auStack_226 + iVar2 + 2);
          uVar9 = *(undefined4 *)(auStack_222 + iVar2 + 2);
          uVar3 = *(undefined4 *)(auStack_21e + iVar2 + 2);
          *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(abStack_228 + iVar2);
          *(undefined4 *)(param_1 + 0x4c) = uVar10;
          *(undefined4 *)(param_1 + 0x50) = uVar9;
          *(undefined4 *)(param_1 + 0x54) = uVar3;
          uVar10 = *(undefined4 *)((int)auStack_214 + iVar2);
          uVar9 = *(undefined4 *)((int)auStack_214 + iVar2 + 4);
          uVar3 = *(undefined4 *)((int)auStack_214 + iVar2 + 8);
          *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(auStack_21a + iVar2 + 2);
          *(undefined4 *)(param_1 + 0x5c) = uVar10;
          *(undefined4 *)(param_1 + 0x60) = uVar9;
          *(undefined4 *)(param_1 + 100) = uVar3;
          cVar1 = acStack_207[iVar2];
          FUN_0c61c290(0x2cd1ce74,0x2cd1c6c8,0x2ce99354,0x1e4,cVar1);
          iVar6 = iVar2 + 0x22;
          if (cVar1 == '!') {
            iVar6 = iVar2 + 0x23;
          }
          uVar9 = *(undefined4 *)(auStack_226 + iVar6 + 2);
          uVar3 = *(undefined4 *)(auStack_222 + iVar6 + 2);
          uVar10 = *(undefined4 *)(auStack_21e + iVar6 + 2);
          *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(abStack_228 + iVar6);
          *(undefined4 *)(param_1 + 0x6c) = uVar9;
          *(undefined4 *)(param_1 + 0x70) = uVar3;
          *(undefined4 *)(param_1 + 0x74) = uVar10;
          uVar9 = *(undefined4 *)((int)auStack_214 + iVar6);
          uVar3 = *(undefined4 *)((int)auStack_214 + iVar6 + 4);
          uVar10 = *(undefined4 *)((int)auStack_214 + iVar6 + 8);
          *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(auStack_21a + iVar6 + 2);
          *(undefined4 *)(param_1 + 0x7c) = uVar9;
          *(undefined4 *)(param_1 + 0x80) = uVar3;
          *(undefined4 *)(param_1 + 0x84) = uVar10;
          *param_2 = 0x88;
          FUN_0c61c290(0x2cd1cec0,0x2cd1c6c8,0x2ce99354,0x1ee,0x88);
          uVar9 = 0;
        }
        else {
          FUN_0c61c290(0x2cd1cd44,0x2cd1c6c8,0x2ce99354,0x1bb,uVar7,uVar4);
          uVar9 = 0xffffffff;
        }
      }
      else {
        FUN_0c61c290(0x2cd1c7e4,0x2cd1c6c8,0x2ce99354,0x1b5,cVar1,
                     *(undefined1 *)((int)auStack_214 + iVar2 + -0x15));
        uVar9 = 0xffffffff;
      }
    }
    FUN_0c61afb0();
  }
  else {
    FUN_0c61c290(0x2cd1c71c,0x2cd1c6c8,0x2ce99354,0x1a1,iVar2);
    uVar9 = 0x39;
  }
  return uVar9;
}


