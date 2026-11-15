// loader_get_preview_image @ 0xc426b44  (thumb)

void loader_get_preview_image(int *param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  byte bVar5;
  int iVar6;
  
  *(ushort *)((int)param_1 + 0x72) = *(ushort *)((int)param_1 + 0x72) | 3;
  uVar1 = *(undefined1 *)((int)param_1 + 0x7a);
  iVar2 = func_0x0c071170(0x88);
  func_0x0c4349c0(iVar2,0,0x88);
  func_0x0c4349f0(iVar2 + 100,*param_1 + 0x10,8);
  iVar3 = 0;
  bVar5 = 0;
  while( true ) {
    iVar3 = func_0x0c31984c(iVar3,uVar1);
    if (iVar3 == 0) break;
    iVar6 = iVar2 + (uint)bVar5 * 2;
    *(undefined2 *)(iVar6 + 0x6c) = *(undefined2 *)(iVar3 + 0x74);
    *(undefined2 *)(iVar6 + 0x76) = *(undefined2 *)(iVar3 + 0x76);
    bVar5 = bVar5 + 1;
  }
  *(byte *)(iVar2 + 0x84) = bVar5;
  *(short *)(iVar2 + 0x80) = (short)param_1[0x1c];
  *(byte *)(iVar2 + 0x85) = (byte)(((uint)*(ushort *)((int)param_1 + 0x72) << 0x17) >> 0x1f);
  func_0x0c4349f0(iVar2,param_1 + 6,0x2c);
  func_0x0c4349f0(iVar2 + 0x2c,param_1 + 0x11);
  *(byte *)(iVar2 + 0x60) = '\x02' - (*(byte *)(*param_1 + 0x2b) & 1);
  func_0x0c319cbc(param_1);
  piVar4 = param_1;
  while (piVar4 = (int *)func_0x0c31984c(piVar4,uVar1), piVar4 != (int *)0x0) {
    func_0x0c319cbc();
  }
  (*(code *)param_1[5])(0xe,iVar2);
  return;
}


