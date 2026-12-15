// FUN_0ca4b04c @ 0xca4b04c  (thumb)

int FUN_0ca4b04c(undefined4 param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  byte *unaff_r10;
  
code_r0x0ca4b04c:
  *(int *)unaff_r7[0x42] = param_2 + 4;
LAB_0ca4abfe:
  do {
    iVar3 = FUN_0ca4d2f4();
    bVar2 = false;
    unaff_r8 = unaff_r8 + iVar3;
    iVar3 = unaff_r7[3];
LAB_0ca4ac12:
    while( true ) {
      while( true ) {
        while( true ) {
          iVar4 = iVar3;
          pbVar7 = unaff_r10;
          unaff_r10 = pbVar7 + 1;
          bVar1 = *pbVar7;
          if (bVar1 == 0) {
            return unaff_r8;
          }
          if (bVar1 != 0x25) break;
          if (bVar2) {
            *(undefined1 *)((int)unaff_r7 + iVar4 + 0x18) = 0x25;
            iVar3 = iVar4 + 1;
          }
          else {
            bVar2 = true;
            func_0x0cbbb510(unaff_r7 + 6,0,0x40);
            *(undefined1 *)(unaff_r7 + 6) = 0x25;
            iVar3 = 1;
          }
        }
        if (bVar2) break;
        (**(code **)(unaff_r9 + 8))();
        unaff_r8 = unaff_r8 + 1;
        iVar3 = iVar4;
      }
      param_2 = *(int *)unaff_r7[0x42];
      *(byte *)((int)unaff_r7 + iVar4 + 0x18) = bVar1;
      puVar6 = (undefined4 *)(unaff_r7[0x41] + param_2);
      unaff_r7[3] = iVar4 + 1;
      if (bVar1 < 0x68) goto LAB_0ca4ac60;
      uVar5 = (uint)(byte)(bVar1 + 0x97);
      if (0xf < uVar5) goto LAB_0ca4acae;
      if ((1 << uVar5 & 0x9041U) != 0) goto LAB_0ca4ace4;
      if (uVar5 != 7) {
        if (uVar5 != 10) goto LAB_0ca4acae;
        *unaff_r7 = param_2;
        unaff_r7[1] = (int)puVar6;
        iVar3 = func_0x0cbbb1f8(puVar6);
        *(int *)unaff_r7[0x42] = *unaff_r7 + 1 + iVar3;
        goto LAB_0ca4abfe;
      }
      if (pbVar7[1] != 0x56) break;
      unaff_r7[3] = (int)puVar6;
      unaff_r7[5] = 0;
      iVar3 = func_0x0cbbb1f8(puVar6);
      iVar4 = FUN_0ca4aa94();
      unaff_r8 = unaff_r8 + iVar4;
      *(int *)unaff_r7[0x42] = *(int *)unaff_r7[0x42] + unaff_r7[5] + iVar3 + 1;
      bVar2 = false;
      unaff_r10 = pbVar7 + 2;
      iVar3 = iVar3 + 1;
    }
FUN_0ca4abea:
    if (unaff_r7[2] == 1) {
      iVar3 = 8;
    }
    else {
      iVar3 = 4;
    }
    *(int *)unaff_r7[0x42] = iVar3 + param_2;
  } while( true );
LAB_0ca4ac60:
  iVar3 = iVar4 + 1;
  if (0x29 < bVar1) {
    switch(bVar1) {
    case 0x2a:
      FUN_0ca468b8((int)unaff_r7 + iVar4 + 0x18,0x2cc8e008,*puVar6);
      iVar3 = func_0x0cbbb1f8(unaff_r7 + 6);
      *(int *)unaff_r7[0x42] = *(int *)unaff_r7[0x42] + 4;
      break;
    default:
LAB_0ca4acae:
      iVar3 = unaff_r7[3];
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
        FUN_0ca9d35c(*puVar6);
      }
      else {
        *(int *)unaff_r7[0x42] = param_2 + 8;
      }
      iVar3 = FUN_0ca4d2f4();
      bVar2 = false;
      unaff_r8 = unaff_r8 + iVar3;
      iVar3 = unaff_r7[3];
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
            goto LAB_0ca4abfe;
          default:
            goto code_r0x0ca4b04c;
          case 0x6c:
          case 0x74:
          case 0x7a:
            goto FUN_0ca4abea;
          }
        }
        if (pbVar7[-2] != 0x6c) goto FUN_0ca4abea;
      }
      *(int *)unaff_r7[0x42] = param_2 + 8;
      iVar3 = FUN_0ca4d2f4();
      bVar2 = false;
      unaff_r8 = unaff_r8 + iVar3;
      iVar3 = unaff_r7[3];
    }
  }
  goto LAB_0ca4ac12;
}


