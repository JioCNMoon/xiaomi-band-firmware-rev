// FUN_0c31909c @ 0xc31909c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c3187a6) */
/* WARNING: Removing unreachable block (ram,0x0c3189c8) */
/* WARNING: Removing unreachable block (ram,0x0c318a3c) */
/* WARNING: Removing unreachable block (ram,0x0c3189e8) */
/* WARNING: Removing unreachable block (ram,0x0c3188b4) */
/* WARNING: Removing unreachable block (ram,0x0c3188d8) */
/* WARNING: Removing unreachable block (ram,0x0c3188de) */
/* WARNING: Removing unreachable block (ram,0x0c3188f6) */
/* WARNING: Removing unreachable block (ram,0x0c318902) */
/* WARNING: Removing unreachable block (ram,0x0c318802) */
/* WARNING: Removing unreachable block (ram,0x0c31880a) */
/* WARNING: Removing unreachable block (ram,0x0c318812) */
/* WARNING: Removing unreachable block (ram,0x0c318814) */
/* WARNING: Removing unreachable block (ram,0x0c318816) */
/* WARNING: Removing unreachable block (ram,0x0c318834) */
/* WARNING: Removing unreachable block (ram,0x0c318a18) */
/* WARNING: Removing unreachable block (ram,0x0c318854) */
/* WARNING: Removing unreachable block (ram,0x0c31887e) */
/* WARNING: Removing unreachable block (ram,0x0c318942) */
/* WARNING: Removing unreachable block (ram,0x0c318948) */
/* WARNING: Removing unreachable block (ram,0x0c318950) */
/* WARNING: Removing unreachable block (ram,0x0c318952) */
/* WARNING: Removing unreachable block (ram,0x0c318954) */
/* WARNING: Removing unreachable block (ram,0x0c31897e) */
/* WARNING: Removing unreachable block (ram,0x0c3187ba) */
/* WARNING: Removing unreachable block (ram,0x0c3187c2) */
/* WARNING: Removing unreachable block (ram,0x0c3187ca) */
/* WARNING: Removing unreachable block (ram,0x0c3187cc) */
/* WARNING: Removing unreachable block (ram,0x0c3187ce) */
/* WARNING: Removing unreachable block (ram,0x0c3187ec) */
/* WARNING: Removing unreachable block (ram,0x0c31871c) */
/* WARNING: Removing unreachable block (ram,0x0c318722) */
/* WARNING: Removing unreachable block (ram,0x0c31872e) */
/* WARNING: Removing unreachable block (ram,0x0c318734) */
/* WARNING: Removing unreachable block (ram,0x0c318740) */
/* WARNING: Removing unreachable block (ram,0x0c3189a0) */
/* WARNING: Removing unreachable block (ram,0x0c318766) */
/* WARNING: Removing unreachable block (ram,0x0c31876c) */
/* WARNING: Removing unreachable block (ram,0x0c318770) */
/* WARNING: Removing unreachable block (ram,0x0c318772) */
/* WARNING: Removing unreachable block (ram,0x0c318788) */
/* WARNING: Removing unreachable block (ram,0x0c318798) */
/* WARNING: Removing unreachable block (ram,0x0c3187aa) */

void FUN_0c31909c(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  if (param_2 == 0) {
    return;
  }
  func_0x0c595e30(param_2 + 0x28,param_1 + 0x318,0x4c);
  uVar1 = (uint)*(ushort *)(param_2 + 0x72);
  uVar2 = *(uint *)(param_2 + 8);
  if (*(short *)(param_2 + 0x72) < 0) {
    *(uint *)(param_2 + 8) = uVar2 & 0xffffe7fa;
    uVar1 = *(uint *)(param_2 + 0xf4);
    if ((uVar1 & 0x10) != 0) {
      FUN_0c31c09c(param_1,*(undefined4 *)(param_2 + 0x74));
      FUN_0c31c09c(param_1,*(undefined4 *)(param_2 + 0x78));
      uVar1 = *(uint *)(param_2 + 0xf4);
      *(undefined4 *)(param_2 + 0x74) = 0;
      *(undefined4 *)(param_2 + 0x78) = 0;
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffefff;
    }
    *(uint *)(param_2 + 0xf4) = uVar1 & 0xffffffef;
    return;
  }
  if ((int)(uVar1 << 0x18) < 0) {
    uVar2 = uVar2 | 0x800;
  }
  else {
    uVar2 = uVar2 & 0xfffff7ff;
  }
  if ((int)(uVar1 << 0x1e) < 0) {
    uVar2 = uVar2 | 4;
  }
  else {
    uVar2 = uVar2 & 0xfffffffb;
  }
  if ((int)(uVar1 << 0x1f) < 0) {
    uVar2 = uVar2 | 1;
  }
  else {
    uVar2 = uVar2 & 0xfffffffe;
  }
  *(uint *)(param_2 + 8) = uVar2;
  return;
}


