/* T2Zk @ 0xc2d1c04 */

void T2Zk(void)

{
  int in_r3;
  int iVar1;
  code *pcVar2;
  int *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  while (in_r3 != 0) {
    puVar3 = (undefined4 *)*unaff_r5;
    (**(code **)(unaff_r4[1] + 8))(unaff_r5);
    iVar1 = unaff_r4[3];
    unaff_r4[3] = iVar1 + -1;
    if (iVar1 + -1 == 0) break;
    puVar4 = (undefined4 *)*puVar3;
    (**(code **)(unaff_r4[1] + 8))(puVar3);
    iVar1 = unaff_r4[3];
    unaff_r4[3] = iVar1 + -1;
    if (iVar1 + -1 == 0) break;
    puVar3 = (undefined4 *)*puVar4;
    (**(code **)(unaff_r4[1] + 8))(puVar4);
    iVar1 = unaff_r4[3];
    unaff_r4[3] = iVar1 + -1;
    if (iVar1 + -1 == 0) break;
    unaff_r5 = (undefined4 *)*puVar3;
    (**(code **)(unaff_r4[1] + 8))(puVar3);
    in_r3 = unaff_r4[3] + -1;
    unaff_r4[3] = in_r3;
  }
  pcVar2 = *(code **)(unaff_r4[1] + 0x14);
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(*(undefined4 *)(unaff_r4[1] + 0x18));
  }
  unaff_r4[1] = 0;
  unaff_r4[2] = 0;
  if ((*unaff_r4 != 0) && (unaff_r4[6] != 0)) {
    (**(code **)(*unaff_r4 + 0x18))();
    if ((unaff_r4[6] != 0) && (*(code **)(*unaff_r4 + 0xc) != (code *)0x0)) {
      (**(code **)(*unaff_r4 + 0xc))();
    }
  }
  return;
}

