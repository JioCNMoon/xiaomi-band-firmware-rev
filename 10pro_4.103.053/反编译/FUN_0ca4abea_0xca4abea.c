// FUN_0ca4abea @ 0xca4abea  (thumb)

int FUN_0ca4abea(undefined4 param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  byte *pbVar7;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  byte *unaff_r10;
  
code_r0x0ca4abea:
  if (unaff_r7[2] == 1) {
    iVar6 = 8;
  }
  else {
    iVar6 = 4;
  }
  *(int *)unaff_r7[0x42] = iVar6 + param_2;
LAB_0ca4abfe:
  do {
    iVar6 = FUN_0ca4d2f4();
    bVar2 = false;
    unaff_r8 = unaff_r8 + iVar6;
    iVar6 = unaff_r7[3];
LAB_0ca4ac12:
    while( true ) {
      while( true ) {
        while( true ) {
          iVar3 = iVar6;
          pbVar7 = unaff_r10;
          unaff_r10 = pbVar7 + 1;
          bVar1 = *pbVar7;
          if (bVar1 == 0) {
            return unaff_r8;
          }
          if (bVar1 != 0x25) break;
          if (bVar2) {
            *(undefined1 *)((int)unaff_r7 + iVar3 + 0x18) = 0x25;
            iVar6 = iVar3 + 1;
          }
          else {
            bVar2 = true;
            func_0x0cbbb510(unaff_r7 + 6,0,0x40);
            *(undefined1 *)(unaff_r7 + 6) = 0x25;
            iVar6 = 1;
          }
        }
        if (bVar2) break;
        (**(code **)(unaff_r9 + 8))();
        unaff_r8 = unaff_r8 + 1;
        iVar6 = iVar3;
      }
      param_2 = *(int *)unaff_r7[0x42];
      *(byte *)((int)unaff_r7 + iVar3 + 0x18) = bVar1;
      puVar5 = (undefined4 *)(unaff_r7[0x41] + param_2);
      unaff_r7[3] = iVar3 + 1;
      if (bVar1 < 0x68) goto LAB_0ca4ac60;
      uVar4 = (uint)(byte)(bVar1 + 0x97);
      if (0xf < uVar4) goto LAB_0ca4acae;
      if ((1 << uVar4 & 0x9041U) != 0) goto LAB_0ca4ace4;
      if (uVar4 != 7) break;
      if (pbVar7[1] != 0x56) goto code_r0x0ca4abea;
      unaff_r7[3] = (int)puVar5;
      unaff_r7[5] = 0;
      iVar6 = func_0x0cbbb1f8(puVar5);
      iVar3 = FUN_0ca4aa94();
      unaff_r8 = unaff_r8 + iVar3;
      *(int *)unaff_r7[0x42] = *(int *)unaff_r7[0x42] + unaff_r7[5] + iVar6 + 1;
      bVar2 = false;
      unaff_r10 = pbVar7 + 2;
      iVar6 = iVar6 + 1;
    }
    if (uVar4 != 10) goto LAB_0ca4acae;
    *unaff_r7 = param_2;
    unaff_r7[1] = (int)puVar5;
    iVar6 = func_0x0cbbb1f8(puVar5);
    *(int *)unaff_r7[0x42] = *unaff_r7 + 1 + iVar6;
  } while( true );
LAB_0ca4ac60:
  iVar6 = iVar3 + 1;
  if (0x29 < bVar1) {
    switch(bVar1) {
    case 0x2a:
      FUN_0ca468b8((int)unaff_r7 + iVar3 + 0x18,0x2cc8e008,*puVar5);
      iVar6 = func_0x0cbbb1f8(unaff_r7 + 6);
      *(int *)unaff_r7[0x42] = *(int *)unaff_r7[0x42] + 4;
      break;
    default:
LAB_0ca4acae:
      iVar6 = unaff_r7[3];
      break;
    case 0x41:
    case 0x45:
    case 0x46:
    case 0x47:
    case 0x61:
    case 0x65:
    case 0x66:
    case 0x67:
      if (pbVar7[-1] == 0x68) {
        *(int *)unaff_r7[0x42] = param_2 + 4;
        FUN_0ca9d35c(*puVar5);
      }
      else {
        *(int *)unaff_r7[0x42] = param_2 + 8;
      }
      iVar6 = FUN_0ca4d2f4();
      bVar2 = false;
      unaff_r8 = unaff_r8 + iVar6;
      iVar6 = unaff_r7[3];
      break;
    case 0x58:
    case 99:
    case 100:
LAB_0ca4ace4:
      bVar1 = pbVar7[-1];
      if (bVar1 != 0x6a) {
        if (bVar1 != 0x6c) {
          switch(bVar1) {
          case 0x68:
            if (pbVar7[-2] == 0x68) {
              *(int *)unaff_r7[0x42] = param_2 + 1;
            }
            else {
              *(int *)unaff_r7[0x42] = param_2 + 2;
            }
            break;
          default:
            *(int *)unaff_r7[0x42] = param_2 + 4;
            break;
          case 0x6c:
          case 0x74:
          case 0x7a:
            goto code_r0x0ca4abea;
          }
          goto LAB_0ca4abfe;
        }
        if (pbVar7[-2] != 0x6c) goto code_r0x0ca4abea;
      }
      *(int *)unaff_r7[0x42] = param_2 + 8;
      iVar6 = FUN_0ca4d2f4();
      bVar2 = false;
      unaff_r8 = unaff_r8 + iVar6;
      iVar6 = unaff_r7[3];
    }
  }
  goto LAB_0ca4ac12;
}


