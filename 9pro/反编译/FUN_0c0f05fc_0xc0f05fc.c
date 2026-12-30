// FUN_0c0f05fc @ 0xc0f05fc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c0f05fc(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  piVar2 = (int *)FUN_0c07110c(0x30,1);
  if (piVar2 == (int *)0x0) {
    uVar4 = 0x2c641f74;
  }
  else {
    iVar3 = FUN_0c071170(0x58);
    piVar2[9] = iVar3;
    iVar3 = FUN_0c071170(0x58);
    piVar2[8] = iVar3;
    if (iVar3 == 0) {
      uVar4 = 0x2c647501;
    }
    else {
      iVar3 = FUN_0c071170(0x58);
      piVar2[7] = iVar3;
      if (iVar3 == 0) {
        uVar4 = 0x2c647524;
      }
      else {
        iVar3 = FUN_0c071170(0x58);
        piVar2[10] = iVar3;
        if (iVar3 != 0) {
          *(undefined1 *)(piVar2 + 2) = 1;
          *(undefined1 *)((int)piVar2 + 10) = 0;
          piVar2[0xb] = param_1;
          *(int **)piVar2[9] = piVar2;
          puVar1 = _FUN_0c0f0740;
          *(int **)piVar2[8] = piVar2;
          *(int **)piVar2[7] = piVar2;
          if (puVar1[1] == 0) {
            capture_notify(uRam200ba4d8,puVar1);
            FUN_0c06b0e8(6,0x2c647574,0x2c7439c5,0x2c649c87);
          }
          FUN_0c09996e(_FUN_0c0f0740);
          puVar5 = (undefined4 *)piVar2[10];
          *puVar1 = piVar2;
          *puVar5 = piVar2;
          func_0x0c4349f0(piVar2[0xb],param_2,6);
          piVar2[5] = 0;
          piVar2[6] = 0x200a16d8;
          piVar2[4] = 0x200a16d8;
          uVar4 = uRam200ba4d8;
          piVar2[3] = (int)piVar2;
          capture_notify(uVar4,piVar2[9]);
          capture_notify(uRam200ba4d8,piVar2[8]);
          capture_notify(uRam200ba4d8,piVar2[7]);
          capture_notify(uRam200ba4d8,piVar2[10]);
          *piVar2 = (int)piRam200a1640;
          piVar2[1] = 0x200a1640;
          piRam200a1640[1] = (int)piVar2;
          piRam200a1640 = piVar2;
          iVar3 = FUN_0c0f0128(piVar2 + 3,0);
          if (iVar3 == 0) {
            return 0;
          }
          goto LAB_0c0f061e;
        }
        uVar4 = 0x2c647549;
      }
    }
  }
  FUN_0c06b0e8(3,uVar4,0x2c7439c5,0x2c649c87);
LAB_0c0f061e:
  if (piVar2[7] != 0) {
    FUN_0c070790();
  }
  if (piVar2[8] != 0) {
    FUN_0c070790();
  }
  if (piVar2[9] != 0) {
    FUN_0c070790();
  }
  if (piVar2[10] != 0) {
    FUN_0c070790();
  }
  FUN_0c070790(piVar2);
  return 0xffffffff;
}


