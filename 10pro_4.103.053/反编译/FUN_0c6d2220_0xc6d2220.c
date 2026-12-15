// FUN_0c6d2220 @ 0xc6d2220  (thumb)

int FUN_0c6d2220(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 auStack_4c [32];
  undefined1 auStack_2c [8];
  
  if (param_1 != 0) {
    iVar1 = FUN_0c6d1878();
    iVar2 = FUN_0c20010c();
    iVar3 = func_0x0c597140(param_1,0x2cc6e0cc);
    if (iVar3 == 0) {
      if (iVar1 == 0) {
        uVar4 = 0;
      }
      else {
        iVar1 = (**(code **)(iVar1 + 0x4c))(iVar1);
        uVar4 = FUN_0ca9d338(iVar1 == 2);
      }
      FUN_0c1ffaf8(uVar4,iVar2,0x2cc6e0cc);
      return iVar2;
    }
    iVar3 = func_0x0c597140(param_1,0x2cc6e0dc);
    if (iVar3 == 0) {
      if (iVar1 == 0) {
        uVar4 = 0;
      }
      else {
        (**(code **)(iVar1 + 0x4c))(iVar1);
        uVar4 = FUN_0ca9d338();
      }
      FUN_0c1ffaf8(uVar4,iVar2,0x2cc6e0dc);
      return iVar2;
    }
    iVar3 = func_0x0c597140(param_1,0x2cc6e0f0);
    if (iVar3 == 0) {
      if (iVar1 == 0) {
        uVar4 = 0;
      }
      else {
        (**(code **)(iVar1 + 0x48))(iVar1);
        uVar4 = FUN_0ca9d338();
      }
      FUN_0c1ffaf8(uVar4,iVar2,0x2cc6e0f0);
      return iVar2;
    }
    iVar3 = func_0x0c597140(param_1,0x2cc6e0fc);
    if (iVar3 == 0) {
      if ((iVar1 != 0) && (iVar1 = (**(code **)(iVar1 + 0x50))(iVar1), iVar1 != 0)) {
        uVar4 = FUN_0ca9d318(*(undefined1 *)(iVar1 + 0x84));
        FUN_0c1ffaf8(uVar4,iVar2,0x2cc6e0fc);
        return iVar2;
      }
    }
    else {
      iVar3 = func_0x0c597140(param_1,0x2cc6e110);
      if (iVar3 == 0) {
        if (iVar1 == 0) {
          uVar4 = 0;
        }
        else {
          (**(code **)(iVar1 + 0x2c))(iVar1,0);
          uVar4 = FUN_0ca9d338();
        }
        FUN_0c1ffaf8(uVar4,iVar2,0x2cc6e110);
        return iVar2;
      }
      iVar3 = func_0x0c597140(param_1,0x2cc6e120);
      if (iVar3 == 0) {
        uRam20108f34 = 0;
        return iVar2;
      }
      iVar3 = func_0x0c597140(param_1,0x2cc6e130);
      if ((iVar3 == 0) && (iVar1 != 0)) {
        uVar5 = (**(code **)(iVar1 + 0x2c))(iVar1,0);
        if ((uRam20108f34 < uVar5) &&
           ((puVar6 = (undefined4 *)(**(code **)(iVar1 + 0x3c))(iVar1,(uint)uRam20108f34,0),
            puVar6 != (undefined4 *)0x0 && (iVar2 != 0)))) {
          uVar4 = FUN_0ca9d318(*puVar6);
          FUN_0c1ffaf8(uVar4,iVar2,0x2cd10710);
          uVar4 = FUN_0ca9d318(*(undefined2 *)(puVar6 + 1));
          FUN_0c1ffaf8(uVar4,iVar2,0x2cccd054);
          uVar4 = FUN_0ca9d318(*(undefined1 *)((int)puVar6 + 6));
          FUN_0c1ffaf8(uVar4,iVar2,0x2cc6e140);
          iVar1 = FUN_0c2000e8();
          if (iVar1 != 0) {
            if (*(char *)((int)puVar6 + 6) != '\0') {
              uVar5 = 1;
              puVar7 = puVar6 + 1;
              do {
                puVar7 = puVar7 + 1;
                uVar4 = FUN_0ca9d318(*puVar7);
                uVar4 = FUN_0c20001c(uVar4);
                FUN_0c1ff860(iVar1,uVar4);
                uVar8 = uVar5 & 0xff;
                uVar5 = uVar5 + 1;
                if (*(byte *)((int)puVar6 + 6) <= uVar8) break;
              } while (uVar5 != 0xb);
            }
            FUN_0c1ff898(iVar2,0x2cc6e14c,iVar1);
          }
          puVar11 = (undefined1 *)((int)puVar6 + 0x2f);
          puVar9 = auStack_4c;
          do {
            puVar11 = puVar11 + 1;
            puVar10 = puVar9 + 2;
            FUN_0ca46938(puVar9,3,0x2cce93bc,*puVar11);
            puVar9 = puVar10;
          } while (auStack_2c != puVar10);
          auStack_2c[0] = 0;
          FUN_0c1ffbe0(iVar2,0x2cbd91d8,auStack_4c);
          if (*(char *)(puVar6 + 0x10) == '\0') {
            puVar7 = (undefined4 *)0x2ccef414;
          }
          else {
            puVar7 = puVar6 + 0x10;
          }
          FUN_0c1ffbe0(iVar2,0x2ccceadc,puVar7);
          if (*(char *)(puVar6 + 0x20) == '\0') {
            puVar7 = (undefined4 *)0x2ccef414;
          }
          else {
            puVar7 = puVar6 + 0x20;
          }
          FUN_0c1ffbe0(iVar2,0x2ccc7c6c,puVar7);
          if (*(char *)(puVar6 + 0x30) == '\0') {
            puVar6 = (undefined4 *)0x2ccef414;
          }
          else {
            puVar6 = puVar6 + 0x30;
          }
          FUN_0c1ffbe0(iVar2,0x2cc6e154,puVar6);
          uRam20108f34 = uRam20108f34 + 1;
          return iVar2;
        }
      }
    }
    FUN_0c1feff0(iVar2);
  }
  return 0;
}


