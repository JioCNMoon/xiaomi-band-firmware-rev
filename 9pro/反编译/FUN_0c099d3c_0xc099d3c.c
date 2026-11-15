//  @ 0xc099d3c  (thumb)

undefined4 FUN_0c099d3c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  iVar1 = func_0x0c071170(*(int *)(param_1 + 0x20) << 1);
  *(int *)(param_1 + 0x24) = iVar1;
  if (iVar1 == 0) goto LAB_0c099d50;
  if (*(int *)(param_1 + 0x2c) != 0) goto LAB_0c099e8e;
  iVar1 = func_0x0c071170(*(undefined4 *)(param_1 + 0x20));
  *(int *)(param_1 + 0x28) = iVar1;
  if (iVar1 != 0) {
    uVar4 = *(uint *)(param_1 + 0x48);
    uVar6 = *(uint *)(param_1 + 0x4c);
    *(undefined **)(param_1 + 0x8c) = &UNK_0c1197d1;
    *(undefined4 *)(param_1 + 0x94) = 0;
    *(undefined **)(param_1 + 0x90) = &UNK_0c1186d3;
    iVar1 = uVar4 + 1;
    *(undefined4 *)(param_1 + 0x84) = 0;
    if (iVar1 == 0) {
      uVar4 = 6;
LAB_0c099da8:
      if ((uVar6 < 5) &&
         (piVar2 = (int *)FUN_0c0997d0(0,1,0x16c4,iVar1,param_4), piVar2 != (int *)0x0)) {
        *(int **)(param_1 + 0x88) = piVar2;
        piVar2[1] = 0x2a;
        iVar5 = param_1 + 0x6c;
        piVar2[6] = 2;
        piVar2[7] = 0;
        *piVar2 = iVar5;
        piVar2[0xd] = 0x7fff;
        piVar2[0x15] = 0x7fff;
        piVar2[0xb] = 0x8000;
        piVar2[0xc] = 0xf;
        piVar2[0x13] = 0x8000;
        piVar2[0x14] = 0xf;
        piVar2[0x16] = 5;
        iVar1 = (**(code **)(param_1 + 0x8c))(*(undefined4 *)(param_1 + 0x94));
        piVar2[0xe] = iVar1;
        iVar1 = (**(code **)(param_1 + 0x8c))(*(undefined4 *)(param_1 + 0x94),piVar2[0xb],2);
        piVar2[0x10] = iVar1;
        iVar1 = (**(code **)(param_1 + 0x8c))(*(undefined4 *)(param_1 + 0x94),piVar2[0x13],2);
        piVar2[0x11] = iVar1;
        piVar2[0x5b0] = 0;
        piVar2[0x5a7] = 0x4000;
        iVar1 = (**(code **)(param_1 + 0x8c))(*(undefined4 *)(param_1 + 0x94),0x4000,4);
        piVar2[2] = iVar1;
        iVar3 = piVar2[0x5a7];
        piVar2[3] = iVar3 << 2;
        if ((piVar2[0xe] == 0) || (((piVar2[0x10] == 0 || (piVar2[0x11] == 0)) || (iVar1 == 0)))) {
          piVar2[1] = 0x29a;
          *(undefined4 *)(param_1 + 0x84) = 0x2c6261b4;
          func_0x0c4770c0(iVar5);
        }
        else {
          piVar2[0x5a9] = iVar3 * 3 + -3;
          piVar2[0x5a6] = iVar1 + iVar3;
          piVar2[0x21] = uVar4;
          piVar2[0x22] = uVar6;
          *(undefined1 *)(piVar2 + 9) = 8;
          iVar1 = FUN_0c099c40(iVar5);
          if (iVar1 == 0) {
            *(undefined4 *)(param_1 + 0x6c) = 0;
LAB_0c099e8e:
            *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x20);
            if (*(int *)(param_1 + 0x2c) == 0) {
              *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_1 + 0x20);
              *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x28);
              *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0x28);
              return 0;
            }
            return 0;
          }
        }
      }
    }
    else if (uVar4 < 10) goto LAB_0c099da8;
    func_0x0c070790(*(undefined4 *)(param_1 + 0x28));
  }
  func_0x0c070790(*(undefined4 *)(param_1 + 0x24));
LAB_0c099d50:
  FUN_0c099744(param_1,0xfffffffc,0x2c67df9c);
  return 0xffffffff;
}


