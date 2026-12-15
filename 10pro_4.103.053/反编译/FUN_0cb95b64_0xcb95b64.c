// FUN_0cb95b64 @ 0xcb95b64  (thumb)

void FUN_0cb95b64(int param_1,undefined4 param_2,undefined4 *param_3)

{
  ushort uVar1;
  ushort uVar2;
  byte *pbVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  ushort *puVar9;
  undefined1 *puVar10;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_1 == 0) {
    return;
  }
  iVar8 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_38 = 0;
  puVar9 = *(ushort **)(*piRam2014fa64 + 0x10);
  if (puVar9 == (ushort *)0x0) {
    iVar8 = 0;
  }
  else {
    do {
      while (-1 < (int)((uint)*puVar9 << 0x11)) {
        uVar2 = puVar9[3];
        if ((short)uVar2 < 0x2906) {
          if ((short)uVar2 < 0x2901) {
            if ((short)uVar2 < 0x2804) {
              if (0x27ff < (short)uVar2) {
LAB_0cb95cb2:
                iVar4 = 2;
                goto LAB_0cb95c06;
              }
            }
            else if (uVar2 == 0x2900) goto LAB_0cb95cb2;
          }
          else {
LAB_0cb95ca8:
            iVar8 = iVar8 + 4;
          }
        }
LAB_0cb95bb6:
        puVar9 = *(ushort **)(puVar9 + -2);
        if (puVar9 == (ushort *)0x0) goto LAB_0cb95c18;
      }
      iVar4 = FUN_0ca4ed90(puVar9 + 3,0x2ce9d6ec,0xc);
      if ((iVar4 != 0) || (iVar4 = FUN_0ca4ed90(puVar9 + 10,0x2ce9d6fa,2), iVar4 != 0))
      goto LAB_0cb95bb6;
      if (puVar9[9] != 0x2900) {
        if ((short)puVar9[9] < 0x2901) {
          if (puVar9[9] - 0x2800 < 4) goto LAB_0cb95bfa;
        }
        else if ((puVar9[9] + 0xd6ff & 0xffff) < 5) goto LAB_0cb95ca8;
        goto LAB_0cb95bb6;
      }
LAB_0cb95bfa:
      if ((*puVar9 & 0x4000) == 0) {
        iVar4 = 2;
      }
      else {
        iVar4 = 0x10;
      }
LAB_0cb95c06:
      pbVar3 = (byte *)((int)puVar9 + iVar4 + 6);
      puVar9 = *(ushort **)(puVar9 + -2);
      iVar8 = iVar8 + 4 + (uint)*pbVar3;
    } while (puVar9 != (ushort *)0x0);
  }
LAB_0cb95c18:
  puVar5 = (undefined1 *)FUN_0cbb5f3c(iVar8);
  func_0x0cbbb510(puVar5,0,iVar8);
  puVar9 = *(ushort **)(*piRam2014fa64 + 0x10);
  puVar10 = puVar5;
  do {
    while( true ) {
      if (puVar9 == (ushort *)0x0) {
        FUN_0cb9b680(&uStack_38,puVar5,iVar8,param_3 + 3,0);
        FUN_0cbb5f4c(puVar5);
                    /* WARNING: Could not recover jumptable at 0x0cb95d3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)*param_3)(0,0,0xcc,param_3);
        return;
      }
      if (-1 < (int)((uint)*puVar9 << 0x11)) break;
      iVar4 = FUN_0ca4ed90(puVar9 + 3,0x2ce9d6ec,0xc);
      if ((iVar4 == 0) && (iVar4 = FUN_0ca4ed90(puVar9 + 10,0x2ce9d6fa,2), iVar4 == 0)) {
        uVar2 = puVar9[9];
        goto LAB_0cb95c42;
      }
LAB_0cb95c6c:
      puVar9 = *(ushort **)(puVar9 + -2);
    }
    uVar2 = puVar9[3];
LAB_0cb95c42:
    uVar6 = (uint)uVar2;
    if (uVar6 != 0x2900) {
      if (uVar6 < 0x2901) {
        if (uVar6 - 0x2800 < 4) goto LAB_0cb95cc2;
      }
      else if ((uVar6 + 0xd6ff & 0xffff) < 5) {
        puVar10[1] = (char)(puVar9[1] >> 8);
        uVar1 = puVar9[1];
        puVar10[2] = (char)uVar2;
        *puVar10 = (char)uVar1;
        puVar10[3] = 0x29;
        puVar10 = puVar10 + 4;
      }
      goto LAB_0cb95c6c;
    }
LAB_0cb95cc2:
    puVar10[1] = (char)(puVar9[1] >> 8);
    uVar1 = puVar9[1];
    puVar10[2] = (char)uVar2;
    *puVar10 = (char)uVar1;
    puVar10[3] = (char)(uVar2 >> 8);
    if ((int)((uint)*puVar9 << 0x11) < 0) {
      iVar7 = 0x10;
      iVar4 = (int)puVar9 + 0x17;
    }
    else {
      iVar7 = 2;
      iVar4 = (int)puVar9 + 9;
    }
    func_0x0cbbb388(puVar10 + 4,iVar4,*(undefined1 *)((int)puVar9 + iVar7 + 6));
    if ((*puVar9 & 0x4000) == 0) {
      iVar4 = 2;
    }
    else {
      iVar4 = 0x10;
    }
    puVar10 = puVar10 + 4 + *(byte *)((int)puVar9 + iVar4 + 6);
    puVar9 = *(ushort **)(puVar9 + -2);
  } while( true );
}


