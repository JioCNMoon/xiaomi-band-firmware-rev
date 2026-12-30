// FUN_0c745d38 @ 0xc745d38  (thumb)

void FUN_0c745d38(undefined4 param_1,undefined4 param_2,ushort *param_3)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  short sVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  uVar7 = (uint)param_3[1];
  uVar11 = *param_3 - uVar7 & 0xffff;
  if (uVar11 != 0) {
    while( true ) {
      bVar1 = *(byte *)((int)param_3 + uVar7 + 6);
      uVar8 = (uint)bVar1;
      uVar9 = (uint)*(ushort *)((int)param_3 + uVar7 + 4);
      uVar10 = uVar9 & 0xfff;
      if (uVar11 < uVar8) break;
      if (uRam2013bdc4 == uVar10) {
        if (cRam2013bdc7 == '\0') {
          cRam2013bdc7 = '\x01';
          uVar5 = 0;
          uRam2013bdd0 = 0;
          if (uVar8 != 0) goto LAB_0c745e4c;
LAB_0c745d72:
          *(byte *)(iRam2013bdcc + uVar5 + -1) = bVar1;
          uVar2 = uRam2013bdc4;
          *(ushort *)(iRam2013bdcc + (uRam2013bdd0 >> 0x10) + -3) = uRam2013bdc4;
          iVar4 = iRam2013bdcc;
          uVar9 = uRam2013bdd0 >> 0x10;
          iVar3 = FUN_0c72afbc(uVar8 + 4,0);
          *(undefined1 *)(iVar3 + 4 + (uint)*(ushort *)(iVar3 + 2)) = 3;
          FUN_0c72b008(iVar3,1);
          func_0x0c4c8db0((uint)*(ushort *)(iVar3 + 2) + iVar3 + 4,(uVar9 - 3) + iVar4,uVar8 + 3);
          FUN_0c72b008(iVar3,0xffffffff);
          FUN_0c73e500(iVar3,uVar2);
          uVar9 = (uRam2013bdd0 >> 0x10) + uVar8;
          sVar6 = (short)uVar9;
          if (15999 < (uVar9 & 0xffff)) {
            sVar6 = sVar6 + -16000;
          }
          uRam2013bdd0 = CONCAT22(sVar6,(undefined2)uRam2013bdd0);
        }
        else {
          uVar5 = uRam2013bdd0 >> 0x10;
          if ((uRam2013bdd0 & 0xffff) < uVar5) {
            iVar4 = 16000 - uVar5;
          }
          else {
            iVar4 = -uVar5;
          }
          if (uVar8 <= (uRam2013bdd0 & 0xffff) + iVar4) goto LAB_0c745d72;
LAB_0c745e4c:
          uRam2013bde7 = (ushort)((uVar9 << 0x14) >> 0x14);
          bRam2013bde9 = bVar1;
          iVar4 = FUN_0c72afbc(uVar8 + 4,0);
          *(undefined1 *)(iVar4 + 4 + (uint)*(ushort *)(iVar4 + 2)) = 3;
          FUN_0c72b008(iVar4,1);
          func_0x0c4c8db0((uint)*(ushort *)(iVar4 + 2) + iVar4 + 4,0x2013bde7,uVar8 + 3);
          FUN_0c72b008(iVar4,0xffffffff);
          FUN_0c73e500(iVar4,uVar10);
        }
        (*pcRam2013bddc)(uRam2013bdc0,(int)param_3 + uVar7 + 7,uVar8);
      }
      uVar11 = (0xfffd - uVar8) + uVar11 & 0xffff;
      FUN_0c72b008(param_3,uVar8 + 3);
      if (uVar11 == 0) goto LAB_0c745ea6;
      uVar7 = (uint)param_3[1];
    }
    FUN_0c72a0f0(0x2cc80ce0,uVar10,uVar11,uVar8);
  }
LAB_0c745ea6:
  status_init(param_3);
  return;
}


