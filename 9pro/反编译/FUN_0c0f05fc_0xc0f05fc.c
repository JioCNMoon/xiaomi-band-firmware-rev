//  @ 0xc0f05fc  (thumb)

undefined4 FUN_0c0f05fc(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)func_0x0c07110c(0x30,1);
  if (piVar1 == (int *)0x0) {
    uVar3 = 0x2c641f74;
  }
  else {
    iVar2 = func_0x0c071170(0x58);
    piVar1[9] = iVar2;
    iVar2 = func_0x0c071170(0x58);
    piVar1[8] = iVar2;
    if (iVar2 == 0) {
      uVar3 = 0x2c647501;
    }
    else {
      iVar2 = func_0x0c071170(0x58);
      piVar1[7] = iVar2;
      if (iVar2 == 0) {
        uVar3 = 0x2c647524;
      }
      else {
        iVar2 = func_0x0c071170(0x58);
        piVar1[10] = iVar2;
        if (iVar2 != 0) {
          *(undefined1 *)(piVar1 + 2) = 1;
          *(undefined1 *)((int)piVar1 + 10) = 0;
          piVar1[0xb] = param_1;
          *(int **)piVar1[9] = piVar1;
          *(int **)piVar1[8] = piVar1;
          *(int **)piVar1[7] = piVar1;
          if (iRam200bb56c == 0) {
            func_0x0c09993c(uRam200ba4d8,0x200bb568);
            func_0x0c06b0e8(6,0x2c647574,0x2c7439c5,0x2c649c87);
          }
          func_0x0c09996e(0x200bb568);
          piRam200bb568 = piVar1;
          *(int **)piVar1[10] = piVar1;
          func_0x0c4349f0(piVar1[0xb],param_2,6);
          piVar1[5] = 0;
          piVar1[6] = 0x200a16d8;
          piVar1[4] = 0x200a16d8;
          uVar3 = uRam200ba4d8;
          piVar1[3] = (int)piVar1;
          func_0x0c09993c(uVar3,piVar1[9]);
          func_0x0c09993c(uRam200ba4d8,piVar1[8]);
          func_0x0c09993c(uRam200ba4d8,piVar1[7]);
          func_0x0c09993c(uRam200ba4d8,piVar1[10]);
          *piVar1 = (int)piRam200a1640;
          piVar1[1] = 0x200a1640;
          piRam200a1640[1] = (int)piVar1;
          piRam200a1640 = piVar1;
          iVar2 = FUN_0c0f0128(piVar1 + 3,0);
          if (iVar2 == 0) {
            return 0;
          }
          goto LAB_0c0f061e;
        }
        uVar3 = 0x2c647549;
      }
    }
  }
  func_0x0c06b0e8(3,uVar3,0x2c7439c5,0x2c649c87);
LAB_0c0f061e:
  if (piVar1[7] != 0) {
    func_0x0c070790();
  }
  if (piVar1[8] != 0) {
    func_0x0c070790();
  }
  if (piVar1[9] != 0) {
    func_0x0c070790();
  }
  if (piVar1[10] != 0) {
    func_0x0c070790();
  }
  func_0x0c070790(piVar1);
  return 0xffffffff;
}


