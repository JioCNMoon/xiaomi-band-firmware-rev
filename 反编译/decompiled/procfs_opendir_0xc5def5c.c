/* procfs_opendir @ 0xc5def5c */

undefined4 procfs_opendir(void)

{
  int unaff_r5;
  
  if (unaff_r5 == -0xbf || -unaff_r5 < 0xbf) {
    func_0x0c130d74(6,uRam0c5defac,uRam0c5defa8,uRam0c5defa4);
    func_0x0c5e0360();
    func_0x0c5df680();
    return 0;
  }
  func_0x0c223bd8(uRam0c5def74,uRam0c5def70,-unaff_r5,0);
  return 0;
}

