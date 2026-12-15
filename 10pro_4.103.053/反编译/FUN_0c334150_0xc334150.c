// FUN_0c334150 @ 0xc334150  (thumb)

int FUN_0c334150(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iStack_50;
  int iStack_4c;
  undefined4 auStack_48 [2];
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((int)(uint)*(byte *)(param_1 + 0x10) <= param_2) {
    return 0;
  }
  uRam200d3238 = 4;
  FUN_0ca4584c(0x200d321c);
  iVar4 = *(int *)(param_1 + 4);
  uVar5 = *(undefined4 *)(param_1 + 8);
  uVar1 = (undefined1)param_2;
  if (*(byte *)(param_1 + 0x10) < 2) {
LAB_0c3341ea:
    if (param_2 == 0) {
      iVar2 = *(int *)(iVar4 + 0x108) + -1;
      *(int *)(iVar4 + 0x108) = iVar2;
      if (iVar2 == 0) {
        uStack_38 = 0;
        uStack_40 = 0;
        auStack_48[0] = 2;
        iVar2 = FUN_0ca26840(uVar5,0xb,auStack_48);
        if (iVar2 != -1) {
          *(undefined4 *)(iVar4 + 0x10c) = 0;
          goto LAB_0c3341fa;
        }
        puVar6 = (undefined4 *)FUN_0ca40254();
        uVar5 = *puVar6;
        iStack_4c = FUN_0c32f4b4(uVar5);
        if (iStack_4c == 0) {
          *(undefined4 *)(iVar4 + 0x10c) = 0;
          *(undefined1 *)(param_1 + 0x10) = uVar1;
          iVar2 = *(int *)(iVar4 + 0x114) + -1;
          *(int *)(iVar4 + 0x114) = iVar2;
          if (iVar2 != 0) goto LAB_0c334208;
        }
        else {
          if (iStack_4c != -0xe) {
            *(undefined4 *)(param_1 + 0x14) = uVar5;
          }
          *(undefined4 *)(iVar4 + 0x10c) = 0;
          *(undefined1 *)(param_1 + 0x10) = 0;
          iVar2 = *(int *)(iVar4 + 0x114) + -1;
          *(int *)(iVar4 + 0x114) = iVar2;
          if (iVar2 != 0) {
            uRam200d3238 = 4;
            FUN_0ca458a8(0x200d321c);
            return iStack_4c;
          }
        }
        iStack_50 = *(int *)(param_1 + 4);
        puVar6 = *(undefined4 **)(iStack_50 + 0x118);
        if (puVar6 == (undefined4 *)0x0) {
          if (iStack_4c != 0) goto LAB_0c33430a;
          goto LAB_0c334208;
        }
LAB_0c33422c:
        iVar4 = 0;
        puVar8 = (undefined4 *)0x0;
        do {
          puVar7 = (undefined4 *)puVar6[2];
          iVar2 = FUN_0ca2661c(*puVar6);
          if (iVar2 == 0) {
            uVar5 = FUN_0c32ec0c();
            FUN_0c32fbc0(uVar5,puVar6);
          }
          else {
            puVar3 = (undefined4 *)FUN_0ca40254();
            iVar4 = -2;
            *(undefined4 *)(param_1 + 0x14) = *puVar3;
            puVar6[2] = puVar8;
            puVar8 = puVar6;
          }
          puVar6 = puVar7;
        } while (puVar7 != (undefined4 *)0x0);
        *(undefined4 **)(iStack_50 + 0x118) = puVar8;
        if (iStack_4c != 0) {
LAB_0c33430a:
          uRam200d3238 = 4;
          FUN_0ca458a8(0x200d321c);
          return iStack_4c;
        }
        uRam200d3238 = 4;
        FUN_0ca458a8(0x200d321c);
        if (iVar4 != 0) {
          return iVar4;
        }
        goto LAB_0c334214;
      }
LAB_0c3341fa:
      iVar2 = *(int *)(iVar4 + 0x114) + -1;
      *(int *)(iVar4 + 0x114) = iVar2;
      if (iVar2 == 0) {
        iStack_50 = *(int *)(param_1 + 4);
        puVar6 = *(undefined4 **)(iStack_50 + 0x118);
        iStack_4c = 0;
        if (puVar6 != (undefined4 *)0x0) goto LAB_0c33422c;
      }
    }
  }
  else {
    if (param_2 == 1) {
      uStack_40 = 0x40000002;
      uStack_38 = 0x1fe;
      auStack_48[0] = 0;
      iVar2 = FUN_0ca26840(uVar5,0xb,auStack_48);
      if (iVar2 == -1) {
        puVar6 = (undefined4 *)FUN_0ca40254();
        uVar5 = *puVar6;
        iVar4 = FUN_0c32f4b4(uVar5);
        if (iVar4 == 0) {
          FUN_0c32fb80();
          *(undefined1 *)(param_1 + 0x10) = uVar1;
          return 0;
        }
        if (iVar4 != -0xe) {
          *(undefined4 *)(param_1 + 0x14) = uVar5;
          uRam200d3238 = 4;
          FUN_0ca458a8(0x200d321c);
          return iVar4;
        }
        goto LAB_0c33438c;
      }
    }
    uStack_40 = 0x40000000;
    uStack_38 = 2;
    auStack_48[0] = 2;
    iVar2 = FUN_0ca26840(uVar5,0xb,auStack_48);
    if (iVar2 != -1) {
      *(undefined4 *)(iVar4 + 0x10c) = 1;
      goto LAB_0c3341ea;
    }
    puVar6 = (undefined4 *)FUN_0ca40254();
    uVar5 = *puVar6;
    iVar4 = FUN_0c32f4b4(uVar5);
    if (iVar4 != 0) {
      if (iVar4 != -0xe) {
        *(undefined4 *)(param_1 + 0x14) = uVar5;
        uRam200d3238 = 4;
        FUN_0ca458a8(0x200d321c);
        return iVar4;
      }
LAB_0c33438c:
      FUN_0c32fb80();
      return -0xe;
    }
  }
LAB_0c334208:
  uRam200d3238 = 4;
  FUN_0ca458a8(0x200d321c);
LAB_0c334214:
  *(undefined1 *)(param_1 + 0x10) = uVar1;
  return 0;
}


