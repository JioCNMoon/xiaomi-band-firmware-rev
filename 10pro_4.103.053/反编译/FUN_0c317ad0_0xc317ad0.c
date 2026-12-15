// FUN_0c317ad0 @ 0xc317ad0  (thumb)

void FUN_0c317ad0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  
  iVar6 = *(int *)(param_1 + 0x1cc);
  iVar1 = (*(code *)**(undefined4 **)(param_1 + 4))
                    (param_1,1,0x7fc,(code *)**(undefined4 **)(param_1 + 4),param_4);
  *(int *)(iVar6 + 0x28) = iVar1 + 0x3fc;
  *(undefined4 *)(iVar1 + 0x3f4) = 0xfffffffe;
  *(undefined4 *)(iVar1 + 0x408) = 3;
  *(undefined4 *)(iVar1 + 0x3f0) = 0xfffffffd;
  *(undefined4 *)(iVar1 + 0x40c) = 4;
  *(undefined4 *)(iVar1 + 0x3ec) = 0xfffffffc;
  *(undefined4 *)(iVar1 + 0x410) = 5;
  *(undefined4 *)(iVar1 + 1000) = 0xfffffffb;
  *(undefined4 *)(iVar1 + 0x414) = 6;
  *(undefined4 *)(iVar1 + 0x3e4) = 0xfffffffa;
  *(undefined4 *)(iVar1 + 0x418) = 7;
  *(undefined4 *)(iVar1 + 0x3e0) = 0xfffffff9;
  *(undefined4 *)(iVar1 + 0x41c) = 8;
  *(undefined4 *)(iVar1 + 0x3dc) = 0xfffffff8;
  *(undefined4 *)(iVar1 + 0x420) = 9;
  *(undefined4 *)(iVar1 + 0x3d8) = 0xfffffff7;
  *(undefined4 *)(iVar1 + 0x424) = 10;
  *(undefined4 *)(iVar1 + 0x3d0) = 0xfffffff5;
  *(undefined4 *)(iVar1 + 0x42c) = 0xc;
  *(undefined4 *)(iVar1 + 0x3c8) = 0xfffffff3;
  *(undefined4 *)(iVar1 + 0x3cc) = 0xfffffff4;
  *(undefined4 *)(iVar1 + 0x3d4) = 0xfffffff6;
  *(undefined4 *)(iVar1 + 0x428) = 0xb;
  *(undefined4 *)(iVar1 + 0x438) = 0xf;
  *(undefined4 *)(iVar1 + 0x434) = 0xe;
  iVar6 = 0x10;
  uVar3 = 0xffffffee;
  *(undefined4 *)(iVar1 + 0x430) = 0xd;
  *(undefined4 *)(iVar1 + 0x3c4) = 0xfffffff2;
  *(undefined4 *)(iVar1 + 0x3fc) = 0;
  *(undefined4 *)(iVar1 + 0x400) = 1;
  *(undefined4 *)(iVar1 + 0x3f8) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x404) = 2;
  piVar4 = (int *)(iVar1 + 0x438);
  piVar2 = (int *)(iVar1 + 0x3c0);
  *(undefined4 *)(iVar1 + 0x3c0) = 0xfffffff1;
  do {
    uVar5 = uVar3 & 1;
    uVar3 = uVar3 - 1;
    piVar4 = piVar4 + 1;
    *piVar4 = iVar6;
    piVar2 = piVar2 + -1;
    *piVar2 = -iVar6;
    iVar6 = iVar6 + uVar5;
  } while (uVar3 != 0xffffffce);
  piVar2 = (int *)(iVar1 + 0x4bc);
  do {
    *piVar2 = iVar6;
    piVar2[1] = iVar6;
    piVar4 = (int *)((iVar1 * 2 + 0x7f4) - (int)piVar2);
    piVar2 = piVar2 + 2;
    *piVar4 = -iVar6;
    piVar4[1] = -iVar6;
  } while ((int *)(iVar1 + 0x7fc) != piVar2);
  return;
}


