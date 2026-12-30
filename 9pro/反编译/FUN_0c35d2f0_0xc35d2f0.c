// FUN_0c35d2f0 @ 0xc35d2f0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c35d2f0(undefined4 *param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  byte *pbStack_30;
  byte *pbStack_2c;
  
  flexWrap(*param_1,param_3 * 6 + 2);
  anim_cancel(*param_1,0x22);
  iVar3 = _FUN_0c35d394;
  pbStack_30 = param_2;
  pbStack_2c = param_2;
LAB_0c35d31e:
  if (param_3 <= (uint)((int)pbStack_30 - (int)param_2)) {
    anim_cancel(*param_1,0x22);
    return 1;
  }
  bVar1 = *pbStack_30;
  uVar4 = (uint)bVar1;
  cVar2 = *(char *)(iVar3 + uVar4);
  if (cVar2 != '\0') goto code_r0x0c35d344;
  pbStack_30 = pbStack_30 + 1;
  goto LAB_0c35d384;
code_r0x0c35d344:
  FUN_0c469c48(&pbStack_30);
  anim_cancel(*param_1,0x5c);
  anim_cancel(*param_1,cVar2);
  if (cVar2 == 'u') {
    anim_cancel(*param_1,0x30);
    anim_cancel(*param_1,0x30);
    anim_cancel(*param_1,*(undefined1 *)((bVar1 >> 4) + 0x2c6385fc));
    uVar4 = (uint)*(byte *)((uVar4 & 0xf) + 0x2c6385fc);
LAB_0c35d384:
    anim_cancel(*param_1,uVar4);
  }
  goto LAB_0c35d31e;
}


