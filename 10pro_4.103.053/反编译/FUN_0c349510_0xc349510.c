// FUN_0c349510 @ 0xc349510  (thumb)

undefined4 *
FUN_0c349510(undefined4 param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *extraout_r1;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int unaff_r4;
  undefined1 *puVar9;
  int iVar10;
  bool bVar11;
  int iStack_38;
  int aiStack_28 [2];
  undefined1 auStack_20 [4];
  
  puVar9 = auStack_20;
  if (param_2 == 0) {
    FUN_0ca3dfe4(0x2cbfa92c,0xf4,0);
  }
  else if (param_4 != 0) {
    puVar3 = (undefined4 *)FUN_0ca57fd4(0x60);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = param_5;
      aiStack_28[0] = FUN_0c279398(param_1,puVar3,param_2);
      if ((aiStack_28[0] == 0) &&
         (aiStack_28[0] = FUN_0c279504(puVar3,param_3,param_4), aiStack_28[0] == 0)) {
        return puVar3;
      }
      FUN_0ca4ef40(3,0,0x2cbfaa14,0x2cd9f930);
      FUN_0ca57f88(puVar3);
    }
    return (undefined4 *)0x0;
  }
  iVar10 = 0xc34958d;
  puVar3 = (undefined4 *)FUN_0ca3dfe4(0x2cbfa92c,0xf5,param_4);
  if (puVar3 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  iStack_38 = param_4;
  FUN_0c2794b8(puVar3,&stack0x00000088,&stack0x00000028);
  piVar4 = &iStack_38;
  if ((puVar3[0xc] & 3) == 0) {
    puVar3[0xc] = puVar3[0xc] | 1;
    puVar3[3] = 0xc349065;
    switch(*(undefined1 *)(puVar3 + 2)) {
    case 1:
      puVar1 = (undefined4 *)FUN_0c27eac0();
      break;
    case 2:
      puVar1 = (undefined4 *)FUN_0c27be68();
      break;
    case 3:
      puVar1 = (undefined4 *)FUN_0c27ab5c();
      break;
    case 4:
      iStack_38 = unaff_r4;
      puVar1 = (undefined4 *)FUN_0c278a10();
      if (puVar1 == (undefined4 *)0x0) goto code_r0x0c280914;
      piVar4 = (int *)puVar3[0xd];
      if (piVar4 == (int *)0x0) {
        FUN_0ca3dfe4(0x2cbe5e1c,0x7b);
code_r0x0c280956:
        piVar4 = (int *)0x0;
        FUN_0ca3dfe4(0x2cbe5e1c,0x7c);
        puVar3 = (undefined4 *)*extraout_r1;
        iVar10 = extraout_r1[1];
        iVar5 = extraout_r1[2];
        iVar2 = piVar4[1];
        iVar6 = piVar4[2];
        *extraout_r1 = *piVar4;
        extraout_r1[1] = iVar2;
        extraout_r1[2] = iVar6;
        *piVar4 = (int)puVar3;
        piVar4[1] = iVar10;
        piVar4[2] = iVar5;
        extraout_r1[2] = (int)piVar4;
        piVar7 = (int *)*piVar4;
        bVar11 = piVar7 == piVar4;
        if (bVar11) {
          *piVar7 = (int)extraout_r1;
          piVar7 = (int *)piVar7[1];
        }
        if (!bVar11) {
          piVar4[1] = (int)extraout_r1;
        }
        if (piVar7 != (int *)0x0) {
          piVar7[2] = (int)piVar4;
        }
        if (*extraout_r1 != 0) {
          *(int **)(*extraout_r1 + 8) = extraout_r1;
        }
        if (extraout_r1[1] != 0) {
          *(int **)(extraout_r1[1] + 8) = extraout_r1;
        }
        puVar1 = (undefined4 *)piVar4[2];
        if (puVar1 != (undefined4 *)0x0) {
          piVar7 = (int *)*puVar1;
          if (piVar7 == extraout_r1) {
            *puVar1 = piVar4;
          }
          if (piVar7 != extraout_r1) {
            puVar1[1] = piVar4;
          }
          return puVar3;
        }
        *(int **)((uint)&iStack_38 >> 0x11) = piVar4;
        return puVar3;
      }
      if (puVar3 != (undefined4 *)*piVar4) goto code_r0x0c280956;
      iVar2 = FUN_0c278a10(piVar4 + 8);
      if (iVar2 == 0) {
        uVar8 = puVar3[0xc];
        puVar1 = (undefined4 *)0x0;
        if (-1 < (int)(uVar8 << 0x1d)) goto code_r0x0c280914;
code_r0x0c28091a:
        puVar3[0xc] = uVar8 & 0xfffffffb;
        if (-1 < (int)(uVar8 << 0x1c)) goto code_r0x0c280914;
        *(int *)(puVar3[1] + 4) = *(int *)(puVar3[1] + 4) + -1;
        iVar2 = puVar3[0xd];
      }
      else {
        puVar1 = (undefined4 *)FUN_0c278508(piVar4 + 8,&UNK_0c28087d);
        uVar8 = puVar3[0xc];
        if ((int)(uVar8 << 0x1d) < 0) goto code_r0x0c28091a;
code_r0x0c280914:
        iVar2 = puVar3[0xd];
      }
      if (iVar2 != 0) {
        return puVar1;
      }
      piVar4 = aiStack_28;
      goto FUN_0c2785d8;
    default:
      goto LAB_0c2785ca;
    case 6:
      puVar1 = (undefined4 *)FUN_0c27bfcc();
      break;
    case 7:
      puVar1 = (undefined4 *)FUN_0c27ed40();
      break;
    case 8:
      puVar1 = (undefined4 *)FUN_0c2795ac();
      break;
    case 9:
      puVar1 = (undefined4 *)FUN_0c27bd04();
      break;
    case 10:
      puVar1 = (undefined4 *)FUN_0c280f10();
      break;
    case 0xc:
      puVar1 = (undefined4 *)FUN_0c281098();
      break;
    case 0xd:
      puVar1 = (undefined4 *)FUN_0c280eb0();
      break;
    case 0xe:
      puVar1 = (undefined4 *)FUN_0c27dcf8();
      break;
    case 0xf:
      puVar1 = (undefined4 *)FUN_0c27bafc();
      break;
    case 0x10:
      puVar1 = (undefined4 *)FUN_0c27cd48();
    }
    if ((~puVar3[0xc] & 1) != 0) goto code_r0x0c2785b4;
    if (-1 < (int)(puVar3[0xc] << 0x1e)) {
      puVar3[0xb] = *(undefined4 *)(puVar3[1] + 0xec);
      *(undefined4 **)(puVar3[1] + 0xec) = puVar3;
      return puVar1;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe4fbc,0x95,0);
code_r0x0c2785b4:
    FUN_0ca3dfe4(0x2cbe4fbc,0x102,0);
  }
  FUN_0ca3dfe4(0x2cbe4fbc,0x103);
LAB_0c2785ca:
  iVar10 = 0xc2785d5;
  puVar3 = (undefined4 *)FUN_0ca3dfe4(0x2cbe4fbc,0xdf,0);
  puVar9 = (undefined1 *)0x4a472300;
FUN_0c2785d8:
  piVar4[-1] = iVar10;
  piVar4[-2] = (int)puVar9;
  if ((~puVar3[0xc] & 1) == 0) {
    if (-1 < (int)(puVar3[0xc] << 0x1e)) {
      puVar3[0xb] = *(undefined4 *)(puVar3[1] + 0xec);
      *(undefined4 **)(puVar3[1] + 0xec) = puVar3;
      return puVar3;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe4fbc,0x102,0);
  }
  FUN_0ca3dfe4(0x2cbe4fbc,0x103);
  piVar4[-3] = 0x2004f8da;
  return (undefined4 *)0x7fffffff;
}


