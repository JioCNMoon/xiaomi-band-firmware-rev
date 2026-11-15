/* GL @ 0xc223e84 */

void GL(int param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  bool bVar2;
  
  while( true ) {
    func_0x0c223a30(param_1,param_2,param_3,param_4);
    if ((*(code **)(unaff_r4 + -4) == (code *)0x0) ||
       (*(int *)(unaff_r4 + 0x14) == 0 && *(int *)(unaff_r4 + 0x18) == 0)) {
      (**(code **)(unaff_r4 + -4))(unaff_r5);
      unaff_r4 = *(int *)(unaff_r6 + 0x170);
    }
    else {
      func_0x0c223a30(unaff_r5);
      func_0x0c223bd8(unaff_r5,*(undefined4 *)(unaff_r4 + -4),*(undefined4 *)(unaff_r4 + 0x14),
                      *(undefined4 *)(unaff_r4 + 0x18));
      (**(code **)(unaff_r4 + -4))(unaff_r5);
      unaff_r4 = *(int *)(unaff_r6 + 0x170);
    }
    if (unaff_r4 == 0) break;
    param_2 = *(uint *)(unaff_r4 + 0xc);
    param_3 = *(uint *)(unaff_r4 + 0x10);
    uVar1 = *(uint *)(unaff_r6 + 0x184);
    bVar2 = param_2 <= *(uint *)(unaff_r6 + 0x180);
    param_4 = (uVar1 - param_3) - (uint)!bVar2;
    param_1 = unaff_r4 + -100;
    unaff_r5 = param_1;
    if (uVar1 <= param_3 && (uint)bVar2 <= uVar1 - param_3) {
      return;
    }
  }
  return;
}

