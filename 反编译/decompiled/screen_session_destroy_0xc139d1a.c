/* screen_session_destroy @ 0xc139d1a */

int screen_session_destroy(void)

{
  int unaff_r5;
  char in_NG;
  char in_OV;
  
  if ((in_NG == in_OV) && (unaff_r5 = func_0x0c1403fc(), unaff_r5 < 0)) {
    func_0x0c13d800();
    return unaff_r5;
  }
  return unaff_r5;
}

