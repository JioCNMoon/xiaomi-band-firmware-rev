//  @ 0xc45cb84  (thumb)

void FUN_0c45cb84(int *param_1,undefined4 param_2)

{
  undefined4 extraout_r1;
  int iVar1;
  undefined4 extraout_r1_00;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int aiStack_64 [16];
  
  if ((((param_1 != (int *)0x0) && (*param_1 == -0x3f212453)) && (param_1[3] != 0)) &&
     (uVar4 = param_1[0x3b], (uVar4 & 0x30) != 0)) {
    if ((((int)(uVar4 << 0x1a) < 0) && (*(byte *)(param_1 + 10) - 0xc < 2)) &&
       ((undefined *)param_1[0x2f4] == &UNK_0c1adf25)) {
      func_0x0c12c24c(param_1[0x2f5]);
      param_2 = extraout_r1;
    }
    iVar8 = param_1[0x227];
    param_1[0x3b] = uVar4 & 0xffffffcf;
    if (iVar8 != 0) {
      iVar7 = 0;
      piVar5 = param_1;
      do {
        iVar1 = piVar5[0x219];
        iVar2 = piVar5[0x21a];
        iVar3 = piVar5[0x21b];
        aiStack_64[iVar7 * 5] = piVar5[0x218];
        aiStack_64[iVar7 * 5 + 1] = iVar1;
        aiStack_64[iVar7 * 5 + 2] = iVar2;
        aiStack_64[iVar7 * 5 + 3] = iVar3;
        iVar1 = iVar7 * 5;
        iVar7 = iVar7 + 1;
        piVar5[0x218] = 0;
        piVar5[0x219] = 0;
        piVar5[0x21a] = 0;
        piVar5[0x21b] = 0x4000000;
        aiStack_64[iVar1 + 4] = piVar5[0x21c];
        piVar5 = piVar5 + 5;
      } while (iVar8 != iVar7);
      iVar7 = 0;
      param_1[0x227] = 0;
      piVar5 = aiStack_64;
      do {
        if (iVar7 == 0) {
          iVar7 = func_0x0c12f700(param_1,piVar5[4],*piVar5,piVar5[1]);
        }
        piVar6 = piVar5 + 5;
        func_0x0c13bf3c(piVar5);
        piVar5 = piVar6;
      } while (piVar6 != aiStack_64 + iVar8 * 5);
      param_2 = extraout_r1_00;
      if (iVar7 != 0) {
        return;
      }
    }
    func_0x0c125168(param_1,param_2,0,0,8);
    param_1[0x204] = 0;
    param_1[0x205] = 0;
    if (param_1[0x227] == 0) {
      *(undefined4 *)(param_1[3] + 0x2c0) = 3;
    }
    if (((param_1[0x1b] == 0) || (iVar8 = func_0x0c125098(), iVar8 == 0)) &&
       (-1 < (int)((uint)*(byte *)((int)param_1 + 0xc8d) << 0x1c))) {
      func_0x0c12569c(param_1[0x1b],param_1);
    }
  }
  return;
}


